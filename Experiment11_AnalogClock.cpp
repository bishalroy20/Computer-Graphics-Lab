#include <GL/glut.h>
#include <cmath>
#include <ctime>

void circle(float r)
{
    glBegin(GL_TRIANGLE_FAN);

    glColor3f(1.0,1.0,1.0);
    glVertex2f(0,0);

    for(int i=0;i<=100;i++)
    {
        float a=2*3.1415926*i/100;
        glVertex2f(r*cos(a),r*sin(a));
    }

    glEnd();
}

void hand(float angle,float length,float width,float r,float g,float b)
{
    glLineWidth(width);

    glBegin(GL_LINES);

    glColor3f(r,g,b);
    glVertex2f(0,0);
    glVertex2f(length*cos(angle),length*sin(angle));

    glEnd();
}

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    circle(0.7);

    glColor3f(0,0,0);
    glLineWidth(3);

    glBegin(GL_LINE_LOOP);

    for(int i=0;i<=100;i++)
    {
        float a=2*3.1415926*i/100;
        glVertex2f(0.7*cos(a),0.7*sin(a));
    }

    glEnd();

    glPointSize(6);

    glBegin(GL_POINTS);

    glColor3f(0,0,0);

    for(int i=0;i<12;i++)
    {
        float a=2*3.1415926*i/12-3.1415926/2;
        glVertex2f(0.62*cos(a),0.62*sin(a));
    }

    glEnd();

    time_t now=time(0);
    tm *ltm=localtime(&now);

    int h=ltm->tm_hour%12;
    int m=ltm->tm_min;
    int s=ltm->tm_sec;

    float secondAngle=(2*3.1415926*s/60)-3.1415926/2;
    float minuteAngle=(2*3.1415926*m/60)-3.1415926/2;
    float hourAngle=(2*3.1415926*(h+m/60.0)/12)-3.1415926/2;

    hand(hourAngle,0.35,6,0,0,0);
    hand(minuteAngle,0.50,4,0,0,1);
    hand(secondAngle,0.60,2,1,0,0);

    glBegin(GL_TRIANGLE_FAN);

    glColor3f(1,1,0);

    for(int i=0;i<=30;i++)
    {
        float a=2*3.1415926*i/30;
        glVertex2f(0.03*cos(a),0.03*sin(a));
    }

    glEnd();

    glutSwapBuffers();
}

void timer(int)
{
    glutPostRedisplay();
    glutTimerFunc(1000,timer,0);
}

void init()
{
    glClearColor(0.2,0.6,0.9,1.0);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-1,1,-1,1);
}

int main(int argc,char** argv)
{
    glutInit(&argc,argv);
    glutInitDisplayMode(GLUT_DOUBLE|GLUT_RGB);
    glutInitWindowSize(800,600);
    glutCreateWindow("Experiment 11 - Analog Clock");

    init();

    glutDisplayFunc(display);
    glutTimerFunc(1000,timer,0);

    glutMainLoop();

    return 0;
}