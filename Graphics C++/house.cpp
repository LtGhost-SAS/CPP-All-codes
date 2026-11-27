#include <GLUT/glut.h>      // Mac
// Windows হলে: #include <GL/glut.h>

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    // House Body
    glColor3f(1.0, 0.8, 0.3);      // Light Yellow
    glBegin(GL_POLYGON);
        glVertex2f(-0.4, -0.5);
        glVertex2f(0.4, -0.5);
        glVertex2f(0.4, 0.2);
        glVertex2f(-0.4, 0.2);
    glEnd();

    // Roof
    glColor3f(0.8, 0.0, 0.0);      // Red
    glBegin(GL_TRIANGLES);
        glVertex2f(-0.5, 0.2);
        glVertex2f(0.5, 0.2);
        glVertex2f(0.0, 0.7);
    glEnd();

    // Door
    glColor3f(0.5, 0.3, 0.1);      // Brown
    glBegin(GL_POLYGON);
        glVertex2f(-0.1, -0.5);
        glVertex2f(0.1, -0.5);
        glVertex2f(0.1, -0.1);
        glVertex2f(-0.1, -0.1);
    glEnd();

    // Left Window
    glColor3f(0.4, 0.8, 1.0);      // Sky Blue
    glBegin(GL_POLYGON);
        glVertex2f(-0.32, -0.1);
        glVertex2f(-0.15, -0.1);
        glVertex2f(-0.15, 0.08);
        glVertex2f(-0.32, 0.08);
    glEnd();

    // Right Window
    glBegin(GL_POLYGON);
        glVertex2f(0.15, -0.1);
        glVertex2f(0.32, -0.1);
        glVertex2f(0.32, 0.08);
        glVertex2f(0.15, 0.08);
    glEnd();

    glFlush();
}

void init()
{
    glClearColor(1.0, 1.0, 1.0, 1.0);   // White background

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-1, 1, -1, 1);
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(600, 600);
    glutCreateWindow("Simple House");

    init();
    glutDisplayFunc(display);

    glutMainLoop();
    return 0;
}