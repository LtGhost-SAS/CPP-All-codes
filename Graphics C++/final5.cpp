#include <cstdio>
#include <GLUT/glut.h>

GLfloat busX = -1.2f;
GLfloat speed = 0.01f;

void update(int value)
{
    busX += speed;
    if (busX > 1.2f)
        busX = -1.2f;

    glutPostRedisplay();

    glutTimerFunc(10, update, 0);
}


void drawRoad()
{
    glColor3f(0.25f, 0.25f, 0.25f);

    glBegin(GL_QUADS);

    glVertex2f(-1.0f, -0.3f);
    glVertex2f( 1.0f, -0.3f);
    glVertex2f( 1.0f, -0.8f);
    glVertex2f(-1.0f, -0.8f);

    glEnd();


    glColor3f(1.0f, 1.0f, 1.0f);

    glBegin(GL_QUADS);

    glVertex2f(-1.0f, -0.53f);
    glVertex2f(-0.7f, -0.53f);
    glVertex2f(-0.7f, -0.57f);
    glVertex2f(-1.0f, -0.57f);

    glVertex2f(-0.5f, -0.53f);
    glVertex2f(-0.2f, -0.53f);
    glVertex2f(-0.2f, -0.57f);
    glVertex2f(-0.5f, -0.57f);

    glVertex2f(0.0f, -0.53f);
    glVertex2f(0.3f, -0.53f);
    glVertex2f(0.3f, -0.57f);
    glVertex2f(0.0f, -0.57f);

    glVertex2f(0.5f, -0.53f);
    glVertex2f(0.8f, -0.53f);
    glVertex2f(0.8f, -0.57f);
    glVertex2f(0.5f, -0.57f);

    glEnd();
}

void drawBus()
{
    glPushMatrix();

    glTranslatef(busX, 0.0f, 0.0f);
    glColor3f(1.0f, 0.0f, 0.0f);

    glBegin(GL_QUADS);

    glVertex2f(-0.35f, -0.45f);
    glVertex2f( 0.35f, -0.45f);
    glVertex2f( 0.35f, -0.15f);
    glVertex2f(-0.35f, -0.15f);

    glEnd();


    glColor3f(0.2f, 0.7f, 1.0f);

    glBegin(GL_QUADS);

    // Window 1
    glVertex2f(-0.28f, -0.30f);
    glVertex2f(-0.08f, -0.30f);
    glVertex2f(-0.08f, -0.20f);
    glVertex2f(-0.28f, -0.20f);

    // Window 2
    glVertex2f(-0.02f, -0.30f);
    glVertex2f( 0.18f, -0.30f);
    glVertex2f( 0.18f, -0.20f);
    glVertex2f(-0.02f, -0.20f);

    // Window 3
    glVertex2f(0.22f, -0.30f);
    glVertex2f(0.30f, -0.30f);
    glVertex2f(0.30f, -0.20f);
    glVertex2f(0.22f, -0.20f);

    glEnd();


    // Wheels
    glColor3f(0.0f, 0.0f, 0.0f);

    // Wheel 1
    glBegin(GL_QUADS);

    glVertex2f(-0.25f, -0.50f);
    glVertex2f(-0.10f, -0.50f);
    glVertex2f(-0.10f, -0.40f);
    glVertex2f(-0.25f, -0.40f);

    // Wheel 2
    glVertex2f(0.10f, -0.50f);
    glVertex2f(0.25f, -0.50f);
    glVertex2f(0.25f, -0.40f);
    glVertex2f(0.10f, -0.40f);

    glEnd();

    glPopMatrix();
}

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    glLoadIdentity();

    // Sky
    glColor3f(0.5f, 0.8f, 1.0f);

    glBegin(GL_QUADS);

    glVertex2f(-1.0f, 1.0f);
    glVertex2f(1.0f, 1.0f);
    glVertex2f(1.0f, -0.3f);
    glVertex2f(-1.0f, -0.3f);

    glEnd();


    // Road
    drawRoad();


    // Moving bus
    drawBus();

    glFlush();
}

void init()
{
    glClearColor(0.5f, 0.8f, 1.0f, 1.0f);
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);

    glutInitWindowSize(800, 600);
    glutInitWindowPosition(100, 100);

    glutCreateWindow("Running Bus Animation");

    glutDisplayFunc(display);

    init();

    glutTimerFunc(30, update, 0);

    glutMainLoop();

    return 0;
}