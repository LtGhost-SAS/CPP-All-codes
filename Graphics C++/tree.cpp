#include <GLUT/glut.h>  

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    // Tree Trunk (Brown)
    glColor3f(0.55, 0.27, 0.07);
    glBegin(GL_POLYGON);
        glVertex2f(-0.05, -0.8);
        glVertex2f(0.05, -0.8);
        glVertex2f(0.05, -0.3);
        glVertex2f(-0.05, -0.3);
    glEnd();

    // Leaves - Bottom Triangle
    // glColor3f(0.0, 0.3, 0.0);
    // glBegin(GL_TRIANGLES);
    //     glVertex2f(-0.25, -0.3);
    //     glVertex2f(0.25, -0.3);
    //     glVertex2f(0.0, 0.1);
    // glEnd();

    // Leaves - Middle Triangle
    glBegin(GL_TRIANGLES);
        glVertex2f(-0.20, -0.05);
        glVertex2f(0.20, -0.05);
        glVertex2f(0.0, 0.35);
    glEnd();

    // Leaves - Top Triangle
    glBegin(GL_TRIANGLES);
        glVertex2f(-0.15, 0.20);
        glVertex2f(0.15, 0.20);
        glVertex2f(0.0, 0.60);
    glEnd();

    glFlush();
}

void init()
{
    glClearColor(1.0, 1.0, 1.0, 1.0); // White background
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-1, 1, -1, 1);
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(600, 600);
    glutCreateWindow("Simple Tree");

    init();
    glutDisplayFunc(display);

    glutMainLoop();
    return 0;
}