#include <GL/glut.h>
#include <stdlib.h>

// definicao de cada funcao
void Inicializa (void) 
{ 
	// Define a cor de fundo da janela de visualização como azul 
	glClearColor(0.0f, 0.0f, 1.0f, 0.0f); 
	  glOrtho (0, 10, 0, 10, -1 ,1);     // modo de projecao ortogonal
} 

void Bico()
{
glBegin(GL_TRIANGLES);
glColor3f(0,1,0);
glVertex3f(3.0,6.0,0);
glVertex3f(4.0, 8.0,0);
glVertex3f(5.0,6.0,0);
glEnd();
}
void Corpo()
{
glBegin(GL_QUADS);
glColor3f(0,0,1);
glVertex3f(3.0,1.0,0);
glVertex3f(5.0, 1.0,0);
glVertex3f(5.0,6.0,0);
glVertex3f(3.0,6.0,0);
glEnd();
}
void AsaEsquerda()
{
glBegin(GL_TRIANGLES);
glColor3f(1,0,0);
glVertex3f(1.5,1.0,0);
glVertex3f(3.0, 1.0,0);
glVertex3f(3.0,3.0,0);
glEnd();
}
void AsaDireita()
{
glBegin(GL_TRIANGLES);
glColor3f(1,0,0);
glVertex3f(5.0,1.0,0);
glVertex3f(6.5, 1.0,0);
glVertex3f(5.0,3.0,0);
glEnd();
}
void DesenhaFoguete(void)
{
glClearColor(1.0f, 1.0f, 1.0f, 1.0f);
glClear(GL_COLOR_BUFFER_BIT);
glPushMatrix(); //guarda matriz orig
glTranslatef(3.0f, 2.0f, 0.0f);
Bico();
glPopMatrix(); //chama matriz orig
Bico();
glPushMatrix();
glRotatef(20, 0.0f, 0.0f, 1.0f);
Corpo();
glPopMatrix();
glScalef(0.5f, 0.5f, 1.0f);
Bico();
Corpo();
AsaEsquerda();
AsaDireita();
glFlush();
}
// Programa Principal 
int main(int argc, char** argv)
{
	glutInit(&argc, argv);  
	glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB); 
	glutCreateWindow("Primeiro Programa"); 
	glutDisplayFunc(DesenhaFoguete); 
	Inicializa(); 
	glutMainLoop(); 
}