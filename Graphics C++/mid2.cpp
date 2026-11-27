#include <GLUT/glut.h>

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    glColor3f(0, 0, 0);

    glBegin(GL_LINE_LOOP);
        glVertex2i(40, 80);
        glVertex2i(60, 80);
        glVertex2i(60, 90);
        glVertex2i(40, 90);
    glEnd();

    glBegin(GL_LINE_LOOP);
        glVertex2i(40, 90);
        glVertex2i(45, 90);
        glVertex2i(45, 100);
        glVertex2i(40, 100);
    glEnd();

    // Right Ear
    glBegin(GL_LINE_LOOP);
        glVertex2i(55, 90);
        glVertex2i(60, 90);
        glVertex2i(60, 100);
        glVertex2i(55, 100);
    glEnd();


    glBegin(GL_LINE_LOOP);
        glVertex2i(45, 70);
        glVertex2i(55, 70);
        glVertex2i(55, 80);
        glVertex2i(45, 80);
    glEnd();


    glBegin(GL_LINE_LOOP);
        glVertex2i(30, 40);
        glVertex2i(70, 40);
        glVertex2i(70, 70);
        glVertex2i(30, 70);
    glEnd();


    glBegin(GL_LINE_LOOP);
        glVertex2i(20, 50);
        glVertex2i(30, 50);
        glVertex2i(30, 20);
        glVertex2i(20, 20);
    glEnd();


    glBegin(GL_LINE_LOOP);
        glVertex2i(70, 50);
        glVertex2i(80, 50);
        glVertex2i(80, 20);
        glVertex2i(70, 20);
    glEnd();

    
    glBegin(GL_LINE_LOOP);
        glVertex2i(30, 40);
        glVertex2i(70, 40);
        glVertex2i(70, 35);
        glVertex2i(30, 35);
    glEnd();

    
    glBegin(GL_LINE_LOOP);
        glVertex2i(40, 35);
        glVertex2i(60, 35);
        glVertex2i(60, 20);
        glVertex2i(40, 20);
    glEnd();

    glBegin(GL_LINE_LOOP);
        glVertex2i(40, 20);
        glVertex2i(48, 20);
        glVertex2i(48, 0);
        glVertex2i(40, 0);
    glEnd();

    glBegin(GL_LINE_LOOP);
        glVertex2i(52, 20);
        glVertex2i(60, 20);
        glVertex2i(60, 0);
        glVertex2i(52, 0);
    glEnd();

    glBegin(GL_LINE_LOOP);
        glVertex2i(40, 0);
        glVertex2i(48, 0);
        glVertex2i(48, 5);
        glVertex2i(40, 5);
    glEnd();

    glBegin(GL_LINE_LOOP);
        glVertex2i(52, 0);
        glVertex2i(60, 0);
        glVertex2i(60, 5);
        glVertex2i(52, 5);
    glEnd();

    glFlush();
}

void init()
{
    glClearColor(1, 1, 1, 1);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0, 100, 0, 100);
}

int main(int argc, char **argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(600, 600);
    glutCreateWindow("Batman Outline");

    init();
    glutDisplayFunc(display);

    glutMainLoop();

    return 0;
}