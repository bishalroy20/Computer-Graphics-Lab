#include <GL/glut.h>
#include <cmath>

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    glBegin(GL_POLYGON);

    for(int i=0;i<6;i++)
    {
        float angle=2*3.1415926*i/6;

        glColor3f(
            (float)i/6.0,
            1.0-(float)i/6.0,
            0.8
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
    glClearColor(0.08,0.08,0.12,1.0);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-1,1,-1,1);
}

int main(int argc,char** argv)
{
    glutInit(&argc,argv);
    glutInitDisplayMode(GLUT_SINGLE|GLUT_RGB);
    glutInitWindowSize(800,600);
    glutCreateWindow("Experiment 4 - Polygon");

    init();

    glutDisplayFunc(display);

    glutMainLoop();

    return 0;
}