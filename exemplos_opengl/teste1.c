#include <GL/glut.h>

// Função call back chamada para fazer o desenho
void DesenhaNaTela(void)
{
    glClear(GL_COLOR_BUFFER_BIT);

    glBegin(GL_TRIANGLES);
    glColor3f(0.0, 0.0, 1.0);
    glVertex3f(0.0, 0.0, 0.0);
    glVertex3f(-1.0, 0.0, 0.0);
    glVertex3f(-0.5, 0.5, 0.0);
    glEnd();
    
    glBegin(GL_POLYGON); // ou glBegin(GL_POINTS);
    glColor3f(1.0, 0.5, 0.0);
    glVertex2f(0.0, 0.0);
    glVertex2f(0.0, 3.0);
    glVertex2f(4.0, 3.0);
    glVertex2f(6.0, 1.5);
    glVertex2f(4.0, 0.0);
    glEnd();

    glLineWidth(5.0);
    glBegin(GL_LINE_LOOP);
    glColor3f(1.0, 1.0, 1.0);
    glVertex2f(0.0, 0.0);
    glVertex2f(0.0, 3.0);
    glVertex2f(4.0, 3.0);
    glVertex2f(6.0, 1.5);
    glVertex2f(4.0, 0.0);
    glEnd();

    // Exemplo. Desenhando um círculo:
    #define PI 3.1415926535898
    GLfloat circle_points = 100.0f;
    GLfloat angle, raioX=4.0f, raioY=4.0f;
    glColor3f(0.0, 1.0, 0.0);
    glBegin(GL_LINE_LOOP);
    for (int i = 0; i < circle_points; i++) {
    angle = 2*PI*i/circle_points;
    glVertex2f(cos(angle)*raioX, sin(angle)*raioY);
    }
    glEnd();


    glutSwapBuffers();
}

// Inicializa parâmetros de rendering
void Inicializa (void)
{
    glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-10,10,-10,10);
    glMatrixMode(GL_MODELVIEW);
    glMatrixMode(GL_PROJECTION);
    glEnable(GL_COLOR_BUFFER_BIT);
}

// Programa principal

int main(int argc, char** argv)
{
    glutInit(&argc,argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(640,480);
    glutInitWindowPosition(100,100);
    glutCreateWindow("Primeiro Programa em OpenGL");
    glutDisplayFunc(DesenhaNaTela);
    Inicializa();
    glutMainLoop();
} 
