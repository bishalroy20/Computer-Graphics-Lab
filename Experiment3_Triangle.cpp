#include <GL/glut.h>

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    glBegin(GL_TRIANGLES);

    glColor3f(1.0,0.0,0.0);
    glVertex2f(0.0,0.7);

    glColor3f(0.0,1.0,0.0);
    glVertex2f(-0.7,-0.6);

    glColor3f(0.0,0.5,1.0);
    glVertex2f(0.7,-0.6);

    glEnd();

    glFlush();
}

void init()
{
    glClearColor(0.05,0.05,0.15,1.0);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-1,1,-1,1);
}

int main(int argc,char** argv)
{
    glutInit(&argc,argv);
    glutInitDisplayMode(GLUT_SINGLE|GLUT_RGB);
    glutInitWindowSize(800,600);
    glutCreateWindow("Experiment 3 - Triangle");

    init();

    glutDisplayFunc(display);

    glutMainLoop();

    return 0;
}