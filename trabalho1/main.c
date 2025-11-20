#include <stdio.h>
#include <GL/glut.h>

GLfloat windowSize = 30;
GLfloat tx = 0.0f;
GLfloat ty = 0.0f;
GLfloat angle = 0.0f;
GLfloat scale = 1.0f;
GLfloat mirror = 1.0f;
int rotate = 0;
int changeScale = 0;

void Objeto()
{
    // Outline de figura
    glLineWidth(4.0f);
    glBegin(GL_LINE_LOOP);
    glColor3f(0, 0.6, 0);
    glVertex3f(-1.0, -3.0, 0.0);
    glVertex3f( 1.0, -3.0, 0.0);
    glVertex3f( 1.0, -1.0, 0.0);
    glVertex3f( 3.0, -1.0, 0.0);
    glVertex3f( 3.0,  1.0, 0.0);
    glVertex3f( 1.0,  1.0, 0.0);
    glVertex3f( 1.0,  3.0, 0.0);
    glVertex3f(-1.0,  3.0, 0.0);
    glVertex3f(-1.0,  1.0, 0.0);
    glVertex3f(-3.0,  1.0, 0.0);
    glVertex3f(-3.0, -1.0, 0.0);
    glVertex3f(-1.0, -1.0, 0.0);
    glEnd();

    glBegin(GL_QUADS);
    // Quadrado vertical
    glColor3f(0, 0.9, 1);
    glVertex3f( 1.0,  3.0, 0.0);
    glColor3f(1, 0, 0.9);
    glVertex3f( 1.0, -3.0, 0.0);
    glVertex3f(-1.0, -3.0, 0.0);
    glVertex3f(-1.0,  3.0, 0.0);
    
    // Quadrado horizontal
    glColor3f(1, 0, 0.9);
    glVertex3f(-3.0,  1.0, 0.0);
    glVertex3f(-3.0, -1.0, 0.0);
    glColor3f(0, 0.9, 1);
    glVertex3f( 3.0, -1.0, 0.0);
    glVertex3f( 3.0,  1.0, 0.0);
    glEnd();
}

void DesenhaObj()
{
    glClear(GL_COLOR_BUFFER_BIT);
    glMatrixMode(GL_MODELVIEW);
	glLoadIdentity();
    
    glPushMatrix();
    glTranslatef(tx, ty, 0.0f);
    glRotatef(angle, 0.0, 0.0, 1.0f);
    glScalef(scale * mirror, scale, 1.0f);

    Objeto();

    glPopMatrix();

    glFlush();
}

void TeclasMovimento(int key, int x, int y)
{
    if (key == GLUT_KEY_RIGHT) tx += 1.0;
    if (key == GLUT_KEY_LEFT) tx -= 1.0;
    
    if (rotate == 1) {
        if (key == GLUT_KEY_UP) angle += 1.0;
        if (key == GLUT_KEY_DOWN) angle -= 1.0;
    } else if (changeScale == 1){
        if (key == GLUT_KEY_UP) scale += 0.1;
        if (key == GLUT_KEY_DOWN) scale -= 0.1;
    } 
    else {
        if (key == GLUT_KEY_UP) ty += 1.0;
        if (key == GLUT_KEY_DOWN) ty -= 1.0;
    }
    // if (tx > windowSize) tx = windowSize;
    // if (tx < -windowSize) tx = -windowSize;
    // if (ty > windowSize) ty = windowSize;
    // if (ty < -windowSize) ty = -windowSize;

    glutPostRedisplay();
}

void TeclaPressionada(unsigned char key, int x, int y)
{
    if (key == 'r' || key == 'R') rotate = 1;
    if (key == 's' || key == 'S') changeScale = 1;
    if (key == 'm' || key == 'M') mirror *= -1;
    if (key == 'i' || key == 'I') {
        tx = 0.0f;
        ty = 0.0f;
        angle = 0.0f;
        scale = 1.0f;
    }
    glutPostRedisplay();
}

void TeclaDespressionada(unsigned char key, int x, int y)
{
    if (key == 'r' || key == 'R') rotate = 0;
    if (key == 's' || key == 'S') changeScale = 0;
}

void AlteraJanela(GLsizei w, GLsizei h)
{
    GLsizei largura, altura;
    if (h == 0) h = 1;
    largura = w;
    altura = h;
    
    glViewport(0, 0, largura, altura);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();

    if (largura <= altura){
        gluOrtho2D(-30.0f, 30.0f, -30.0f*altura/largura, 30.0f*altura/largura);
        windowSize = 30;
    } else {
        gluOrtho2D(-30.0f*largura/altura, 30.0f*largura/altura, -30.0f, 30.0f);
        windowSize = 30*largura/altura;
    }
}

void Inicializa (void)
{   
	// Exibe mensagem que avisa como interagir
	printf(" Pressione ↑, ↓, ← e → para movimentar o objeto");
	printf("\n Pressione r e ↑ e ↓ para rotacionar o objeto");
	printf("\n Pressione s e ↑ e ↓ para alterar o tamanho do objeto");
	printf("\n Pressione m para espelhar o objeto");
	printf("\n Pressione i para que o objeto retorne a configurações iniciais\n");
    
	// janela de visualização como branca
	glClearColor(1.0f, 1.0f, 1.0f, 1.0f);
}

int main(int argc, char** argv)
{
	glutInit(&argc, argv); 
	glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);  
	glutInitWindowPosition(5,5);     
	glutInitWindowSize(640,480);  
	glutCreateWindow("Desenho de objeto modelado com transformações - Trabalho 1"); 

    glutDisplayFunc(DesenhaObj);
    glutReshapeFunc(AlteraJanela);
    
    glutSpecialFunc(TeclasMovimento);
    glutKeyboardFunc(TeclaPressionada);
    glutKeyboardUpFunc(TeclaDespressionada);

    Inicializa();
    glutMainLoop();

    return 0;
}
