#include <GL/glut.h>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <cmath>

#define WIDTH 800
#define HEIGHT 600

class Pentagono
{
public:
    float x, y;    // posição
    float dx, dy;  // direção
    float r, g, b; // cor
    float lado;    // tamanho

    Pentagono()
    {
        lado = 10 + rand() % 25;
        x = lado + rand() % (WIDTH - 2 * (int)lado);
        y = lado + rand() % (HEIGHT - 2 * (int)lado);
        dx = (rand() % 2 == 0 ? 1 : -1) * (2 + rand() % 4);
        dy = (rand() % 2 == 0 ? 1 : -1) * (2 + rand() % 4);
        r = (float)rand() / RAND_MAX;
        g = (float)rand() / RAND_MAX;
        b = (float)rand() / RAND_MAX;
    }
    void mover()
    {
        x += dx;
        y += dy;

        // colisão nas bordas
        if (x - lado <= 0 || x + lado >= WIDTH)
            dx = -dx;
        if (y - lado <= 0 || y + lado >= HEIGHT)
            dy = -dy;
    }

    void desenhar()
    {
        glColor3f(r, g, b);
        glBegin(GL_TRIANGLE_FAN);
        glVertex2f(x, y);
        for (int i = 0; i <= 30; i++)
        {
            glVertex2f(x, y);
            glVertex2f(x + lado, y);
            glVertex2f(x + lado + lado / 3, y + lado);
            glVertex2f(x + lado / 2, y + lado * 2);
            glVertex2f(x - lado / 3, y + lado);
        }
        glEnd();
        glFlush();
    }
};

std::vector<Pentagono>
    pentagonos;

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    for (auto &b : pentagonos)
    {
        b.desenhar();
    }

    glutSwapBuffers();
}

void idle()
{
    for (auto &b : pentagonos)
        b.mover();

    glutPostRedisplay();
}

void teclado(unsigned char tecla, int x, int y)
{
    if (tecla == '+')
    {
        pentagonos.push_back(Pentagono());
    }
    else if (tecla == '-' && !pentagonos.empty())
    {
        pentagonos.pop_back();
    }
}

// ----------------------------
// Inicialização
// ----------------------------
void init()
{
    glClearColor(0.0, 0.0, 0.0, 1.0);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0, WIDTH, 0, HEIGHT);
}

// ----------------------------
// Função principal
// ----------------------------
int main(int argc, char **argv)
{
    srand(time(NULL));

    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(WIDTH, HEIGHT);
    glutCreateWindow("Pentagonos saltitantes - OpenGL");

    init();

    // adiciona figura inicial
    pentagonos.push_back(Pentagono());

    glutDisplayFunc(display);
    glutIdleFunc(idle);
    glutKeyboardFunc(teclado);

    glutMainLoop();
    return 0;
}