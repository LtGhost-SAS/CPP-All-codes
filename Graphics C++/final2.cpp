#include <GLUT/glut.h>

float angle = 0.0f;

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);
    glLoadIdentity();

    glPushMatrix();
    glRotatef(angle, 0.0f, 0.0f, 1.0f);

    glColor3f(0.0, 1.0, 0.0);
    glBegin(GL_LINE_LOOP);

    glVertex2f(0.0f, 0.0f);  
    glVertex2f(5.0f, 1.5f);
    glVertex2f(4.2f, 3.2f);

    glEnd();

    glPopMatrix();

    glutSwapBuffers();
}

void update(int value)
{
    angle += 1.0f;

    if (angle >= 360.0f)
        angle = 0.0f;

    glutPostRedisplay();
    glutTimerFunc(16, update, 0);  
}

void init()
{
    glClearColor(1.0, 1.0, 1.0, 1.0);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-8, 8, -8, 8);

    glMatrixMode(GL_MODELVIEW);
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(700, 700);
    glutCreateWindow("Rotating Triangle");

    init();

    glutDisplayFunc(display);
    glutTimerFunc(16, update, 0);

    glutMainLoop();
    return 0;
}