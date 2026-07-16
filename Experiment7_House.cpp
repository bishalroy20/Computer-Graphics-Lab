#include <GL/glut.h>

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    glBegin(GL_QUADS);

    glColor3f(1.0,0.8,0.4);
    glVertex2f(-0.5,-0.5);
    glVertex2f(0.5,-0.5);
    glVertex2f(0.5,0.2);
    glVertex2f(-0.5,0.2);

    glEnd();

    glBegin(GL_TRIANGLES);

    glColor3f(0.8,0.1,0.1);
    glVertex2f(-0.6,0.2);
    glVertex2f(0.6,0.2);
    glVertex2f(0,0.7);

    glEnd();

    glBegin(GL_QUADS);

    glColor3f(0.4,0.2,0.0);
    glVertex2f(-0.1,-0.5);
    glVertex2f(0.1,-0.5);
    glVertex2f(0.1,-0.05);
    glVertex2f(-0.1,-0.05);

    glEnd();

    glBegin(GL_QUADS);

    glColor3f(0.2,0.8,1.0);

    glVertex2f(-0.42,-0.1);
    glVertex2f(-0.22,-0.1);
    glVertex2f(-0.22,0.1);
    glVertex2f(-0.42,0.1);

    glVertex2f(0.22,-0.1);
    glVertex2f(0.42,-0.1);
    glVertex2f(0.42,0.1);
    glVertex2f(0.22,0.1);

    glEnd();

    glFlush();
}

void init()
{
    glClearColor(0.5,0.8,1.0,1.0);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-1,1,-1,1);
}

int main(int argc,char** argv)
{
    glutInit(&argc,argv);
    glutInitDisplayMode(GLUT_SINGLE|GLUT_RGB);
    glutInitWindowSize(800,600);
    glutCreateWindow("Experiment 7 - House");

    init();

    glutDisplayFunc(display);

    glutMainLoop();

    return 0;
}