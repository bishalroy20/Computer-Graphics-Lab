#include <GL/glut.h>
#include <cmath>
#include <iostream>

using namespace std;

float angle = 0.0f;
float rotationAngle;

void drawCircle(float r)
{
    glBegin(GL_TRIANGLE_FAN);

    glColor3f(1.0,1.0,0.0);
    glVertex2f(0,0);

    for(int i=0;i<=100;i++)
    {
        float a=2*3.1415926*i/100;
        glVertex2f(r*cos(a),r*sin(a));
    }

    glEnd();
}

void drawBlade()
{
    glBegin(GL_TRIANGLES);

    glColor3f(0.2,0.8,1.0);
    glVertex2f(0,0);

    glColor3f(0.0,1.0,0.5);
    glVertex2f(0.55,0.08);

    glColor3f(1.0,0.3,0.3);
    glVertex2f(0.25,0.18);

    glEnd();
}

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    glPushMatrix();

    glRotatef(angle,0,0,1);

    for(int i=0;i<4;i++)
    {
        drawBlade();
        glRotatef(90,0,0,1);
    }

    glPopMatrix();

    drawCircle(0.06);

    glutSwapBuffers();
}

void timer(int)
{
    angle += rotationAngle;

    if(angle >= 360)
        angle -= 360;

    glutPostRedisplay();

    glutTimerFunc(16,timer,0);
}

void init()
{
    glClearColor(0.05,0.05,0.20,1.0);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();

    gluOrtho2D(-1,1,-1,1);
}

int main(int argc,char** argv)
{
    cout<<"=============================="<<endl;
    cout<<"      ROTATING FAN"<<endl;
    cout<<"=============================="<<endl;
    cout<<"Enter Rotation Angle (1-20): ";
    cin>>rotationAngle;

    glutInit(&argc,argv);

    glutInitDisplayMode(GLUT_DOUBLE|GLUT_RGB);

    glutInitWindowSize(800,600);

    glutCreateWindow("Experiment 6 - Rotating Fan");

    init();

    glutDisplayFunc(display);

    glutTimerFunc(16,timer,0);

    glutMainLoop();

    return 0;
}