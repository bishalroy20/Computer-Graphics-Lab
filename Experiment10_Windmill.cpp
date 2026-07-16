#include <GL/glut.h>
#include <cmath>
#include <iostream>

using namespace std;

float angle = 0.0f;
float speed;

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

    glColor3f(1.0,1.0,1.0);
    glVertex2f(0,0);

    glColor3f(0.8,0.8,1.0);
    glVertex2f(0.45,0.05);

    glColor3f(0.5,1.0,1.0);
    glVertex2f(0.15,0.12);

    glEnd();
}

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    glBegin(GL_QUADS);

    glColor3f(0.55,0.27,0.07);

    glVertex2f(-0.03,-0.80);
    glVertex2f(0.03,-0.80);
    glVertex2f(0.03,0.00);
    glVertex2f(-0.03,0.00);

    glEnd();

    glPushMatrix();

    glTranslatef(0.0f,0.0f,0.0f);

    glRotatef(angle,0,0,1);

    for(int i=0;i<4;i++)
    {
        drawBlade();
        glRotatef(90,0,0,1);
    }

    glPopMatrix();

    drawCircle(0.05);

    glutSwapBuffers();
}

void timer(int)
{
    angle += speed;

    if(angle >= 360)
        angle -= 360;

    glutPostRedisplay();

    glutTimerFunc(16,timer,0);
}

void init()
{
    glClearColor(0.45,0.75,1.0,1.0);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();

    gluOrtho2D(-1,1,-1,1);
}

int main(int argc,char** argv)
{
    cout<<"=============================="<<endl;
    cout<<"        WINDMILL"<<endl;
    cout<<"=============================="<<endl;
    cout<<"Enter Rotating Speed (1-10): ";
    cin>>speed;

    glutInit(&argc,argv);

    glutInitDisplayMode(GLUT_DOUBLE|GLUT_RGB);

    glutInitWindowSize(800,600);

    glutCreateWindow("Experiment 10 - Windmill");

    init();

    glutDisplayFunc(display);

    glutTimerFunc(16,timer,0);

    glutMainLoop();

    return 0;
}