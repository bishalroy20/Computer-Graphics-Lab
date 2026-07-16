#include <GL/glut.h>

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    glBegin(GL_QUADS);

    glColor3f(1.0, 0.2, 0.2);
    glVertex2f(-0.6, -0.4);

    glColor3f(0.2, 1.0, 0.2);
    glVertex2f(0.6, -0.4);

    glColor3f(0.2, 0.4, 1.0);
    glVertex2f(0.6, 0.4);

    glColor3f(1.0, 1.0, 0.0);
    glVertex2f(-0.6, 0.4);

    glEnd();

    glFlush();
}

void init()
{
    glClearColor(0.1, 0.1, 0.2, 1.0);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-1,1,-1,1);
}

int main(int argc,char** argv)
{
    glutInit(&argc,argv);
    glutInitDisplayMode(GLUT_SINGLE|GLUT_RGB);
    glutInitWindowSize(800,600);
    glutCreateWindow("Experiment 2 - Rectangle");

    init();

    glutDisplayFunc(display);

    glutMainLoop();

    return 0;
}
