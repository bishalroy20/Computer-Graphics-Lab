#include <GL/glut.h>
#include <cmath>

void wheel(float x,float y)
{
    glBegin(GL_TRIANGLE_FAN);

    glColor3f(0.1,0.1,0.1);

    for(int i=0;i<=50;i++)
    {
        float a=2*3.1415926*i/50;
        glVertex2f(x+0.08*cos(a),y+0.08*sin(a));
    }

    glEnd();
}

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    glBegin(GL_QUADS);

    glColor3f(1.0,0.1,0.1);

    glVertex2f(-0.6,-0.2);
    glVertex2f(0.6,-0.2);
    glVertex2f(0.6,0.1);
    glVertex2f(-0.6,0.1);

    glEnd();

    glBegin(GL_POLYGON);

    glColor3f(0.9,0.0,0.0);

    glVertex2f(-0.3,0.1);
    glVertex2f(0.3,0.1);
    glVertex2f(0.18,0.32);
    glVertex2f(-0.18,0.32);

    glEnd();

    glBegin(GL_QUADS);

    glColor3f(0.3,0.8,1.0);

    glVertex2f(-0.22,0.12);
    glVertex2f(-0.02,0.12);
    glVertex2f(-0.02,0.28);
    glVertex2f(-0.22,0.28);

    glVertex2f(0.02,0.12);
    glVertex2f(0.22,0.12);
    glVertex2f(0.22,0.28);
    glVertex2f(0.02,0.28);

    glEnd();

    wheel(-0.35,-0.2);
    wheel(0.35,-0.2);

    glFlush();
}

void init()
{
    glClearColor(0.5,0.8,1.0,1);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-1,1,-1,1);
}

int main(int argc,char** argv)
{
    glutInit(&argc,argv);
    glutInitDisplayMode(GLUT_SINGLE|GLUT_RGB);
    glutInitWindowSize(800,600);
    glutCreateWindow("Experiment 8 - Car");

    init();

    glutDisplayFunc(display);

    glutMainLoop();

    return 0;
}