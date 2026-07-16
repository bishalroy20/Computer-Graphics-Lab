#include <GL/glut.h>
#include <cmath>

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    glBegin(GL_TRIANGLE_FAN);

    glColor3f(1.0,0.5,0.0);
    glVertex2f(0.0,0.0);

    for(int i=0;i<=100;i++)
    {
        float angle=2*3.1415926*i/100;

        glColor3f(
            1.0,
            (float)i/100.0,
            0.3
        );

        glVertex2f(
            0.6*cos(angle),
            0.6*sin(angle)
        );
    }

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
    glutCreateWindow("Experiment 5 - Circle");

    init();

    glutDisplayFunc(display);

    glutMainLoop();

    return 0;
}