#include <GL/glut.h>
#include <cmath>

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    glBegin(GL_QUADS);

    glColor3f(0.0,0.5,0.2);

    glVertex2f(-0.8,-0.4);
    glVertex2f(0.8,-0.4);
    glVertex2f(0.8,0.4);
    glVertex2f(-0.8,0.4);

    glEnd();

    glBegin(GL_TRIANGLE_FAN);

    glColor3f(1.0,0.0,0.0);

    glVertex2f(-0.12,0);

    for(int i=0;i<=100;i++)
    {
        float a=2*3.1415926*i/100;
        glVertex2f(-0.12+0.18*cos(a),0.18*sin(a));
    }

    glEnd();

    glFlush();
}

void init()
{
    glClearColor(0.0,0.0,0.0,1);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-1,1,-1,1);
}

int main(int argc,char** argv)
{
    glutInit(&argc,argv);
    glutInitDisplayMode(GLUT_SINGLE|GLUT_RGB);
    glutInitWindowSize(800,600);
    glutCreateWindow("Experiment 9 - Bangladesh Flag");

    init();

    glutDisplayFunc(display);

    glutMainLoop();

    return 0;
}