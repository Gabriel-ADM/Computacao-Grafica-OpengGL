#include <GL/glut.h>
#include <stdlib.h>

// prototipos das funcoes
void init(void);
void display(void);
void keyboard(unsigned char key, int x, int y);

// funcao principal
int main(int argc, char** argv){
  glutInit(&argc, argv);
  glutInitDisplayMode (GLUT_SINGLE | GLUT_RGB);
  glutInitWindowSize (256, 256);
  glutInitWindowPosition (100, 100);
  glutCreateWindow ("Desenhando uma casa");
  init();
  glutDisplayFunc(display);                               
  glutKeyboardFunc(keyboard);                             
  glutMainLoop();                                         
  return 0;
}

// definicao de cada funcao

void init(void){
  glClearColor(0.0, 0.0, 0.0, 1.0);    // cor de fundo
  glOrtho (0, 256, 0, 256, -1 ,1);     // modo de projecao ortogonal
} 

void display(void){

  glClear(GL_COLOR_BUFFER_BIT);               // limpa a janela
  
  glLineWidth(4.0); 
  // frente telhado
  glColor3f (1.0, 0.8, 1.0);
  glBegin(GL_POLYGON);
  glVertex2i(40,200);
  glVertex2i(80,200);
  glVertex2i(60,230);
  glEnd();
  
  // corpo telhado
  glColor3f (1.0, 1.0, 1.0);
  glBegin(GL_POLYGON);
  glVertex2i(60,230);
  glVertex2i(150,220);
  glVertex2i(150,200);
  glVertex2i(80,200);
  glEnd();
  
  // frente casa
  glColor3f (0.8, 1.0, 1.0);
  glBegin(GL_POLYGON);
  glVertex2i(40,200);
  glVertex2i(80,200);
  glVertex2i(80,100);
  glVertex2i(40,100);
  glEnd();
  
  // corpo casa
  glColor3f (0.8, 0.8, 1.0);
  glBegin(GL_POLYGON);
  glVertex2i(80,200);
  glVertex2i(150,200);
  glVertex2i(150,110);
  glVertex2i(80,100);
  glEnd();
  
  //porta
  glColor3f (0.0, 0.5, 0.5);
  glBegin(GL_POLYGON);
  glVertex2i(70,100);
  glVertex2i(70,130);
  glVertex2i(55,130);
  glVertex2i(55,100);
  glEnd();
  
  // janela
  glColor3f (0.3, 0.9, 0.3);
  glBegin(GL_POLYGON);
  glVertex2i(100,170);
  glVertex2i(130,170);
  glVertex2i(130,150);
  glVertex2i(100,145);
  glEnd();

  glFlush();
}

void keyboard(unsigned char key, int x, int y){
  switch (key) {
  case 27:                                         // tecla Esc (encerra o programa)
	exit(0);
	break;
  }
}
