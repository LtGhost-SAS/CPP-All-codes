#include <GLUT/glut.h>

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    // Head
    glColor3f(0.1, 0.1, 0.4);
    glBegin(GL_POLYGON);
        glVertex2f(-0.18, 0.55);
        glVertex2f(0.18, 0.55);
        glVertex2f(0.18, 0.75);
        glVertex2f(-0.18, 0.75);
    glEnd();

    // Left Ear
    glBegin(GL_POLYGON);
        glVertex2f(-0.18, 0.75);
        glVertex2f(-0.08, 0.75);
        glVertex2f(-0.08, 0.95);
        glVertex2f(-0.18, 0.95);
    glEnd();

    // Right Ear
    glBegin(GL_POLYGON);
        glVertex2f(0.08, 0.75);
        glVertex2f(0.18, 0.75);
        glVertex2f(0.18, 0.95);
        glVertex2f(0.08, 0.95);
    glEnd();

    // Neck
    glColor3f(1.0, 0.65, 0.2);
    glBegin(GL_POLYGON);
        glVertex2f(-0.18, 0.45);
        glVertex2f(0.18, 0.45);
        glVertex2f(0.18, 0.55);
        glVertex2f(-0.18, 0.55);
    glEnd();

    // Body
    glColor3f(0.5, 0.5, 0.5);
    glBegin(GL_POLYGON);
        glVertex2f(-0.45, -0.05);
        glVertex2f(0.45, -0.05);
        glVertex2f(0.45, 0.45);
        glVertex2f(-0.45, 0.45);
    glEnd();

    // Belt
    glColor3f(1.0, 1.0, 0.0);
    glBegin(GL_POLYGON);
        glVertex2f(-0.45, -0.15);
        glVertex2f(0.45, -0.15);
        glVertex2f(0.45, -0.05);
        glVertex2f(-0.45, -0.05);
    glEnd();

    // Left Arm
    glColor3f(0.0, 0.0, 0.0);
    glBegin(GL_POLYGON);
        glVertex2f(-0.60, -0.55);
        glVertex2f(-0.45, -0.55);
        glVertex2f(-0.45, 0.15);
        glVertex2f(-0.60, 0.15);
    glEnd();

    // Right Arm
    glBegin(GL_POLYGON);
        glVertex2f(0.45, -0.55);
        glVertex2f(0.60, -0.55);
        glVertex2f(0.60, 0.15);
        glVertex2f(0.45, 0.15);
    glEnd();

    // Left Leg
    glColor3f(0.4, 0.4, 0.4);
    glBegin(GL_POLYGON);
        glVertex2f(-0.22, -0.95);
        glVertex2f(-0.05, -0.95);
        glVertex2f(-0.05, -0.45);
        glVertex2f(-0.22, -0.45);
    glEnd();

    // Right Leg
    glBegin(GL_POLYGON);
        glVertex2f(0.05, -0.95);
        glVertex2f(0.22, -0.95);
        glVertex2f(0.22, -0.45);
        glVertex2f(0.05, -0.45);
    glEnd();

    glFlush();
}

void init()
{
    glClearColor(1.0, 1.0, 1.0, 1.0);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-1, 1, -1, 1);
}

int main(int argc, char **argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(600, 600);
    glutCreateWindow("Batman");

    init();
    glutDisplayFunc(display);

    glutMainLoop();
    return 0;
}