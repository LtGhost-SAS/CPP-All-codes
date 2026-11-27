#include <GLUT/glut.h>

GLfloat triangle1Y = 1.0f;
GLfloat triangle2Y = -1.0f;

GLfloat speed = 0.01f;


// Animation
void update(int value)
{
    // Triangle 1: Top -> Bottom
    triangle1Y -= speed;

    if (triangle1Y < -1.2f)
        triangle1Y = 1.2f;


    // Triangle 2: Bottom -> Top
    triangle2Y += speed;

    if (triangle2Y > 1.2f)
        triangle2Y = -1.2f;


    glutPostRedisplay();
    glutTimerFunc(30, update, 0);
}


// Display
void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    glLoadIdentity();


    // Triangle 1 - moving downward
    glPushMatrix();

    glTranslatef(-0.4f, triangle1Y, 0.0f);

    glBegin(GL_TRIANGLES);

    glColor3f(1.0f, 0.0f, 0.0f);

    glVertex2f(-0.2f, -0.2f);
    glVertex2f( 0.2f, -0.2f);
    glVertex2f( 0.0f,  0.2f);

    glEnd();

    glPopMatrix();


    // Triangle 2 - moving upward
    glPushMatrix();

    glTranslatef(0.4f, triangle2Y, 0.0f);

    glBegin(GL_TRIANGLES);

    glColor3f(0.0f, 0.0f, 1.0f);

    glVertex2f(-0.2f, -0.2f);
    glVertex2f( 0.2f, -0.2f);
    glVertex2f( 0.0f,  0.2f);

    glEnd();

    glPopMatrix();


    glFlush();
}


// Initialization
void init()
{
    glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
}


// Main
int main(int argc, char** argv)
{
    glutInit(&argc, argv);

    glutInitWindowSize(600, 600);
    glutInitWindowPosition(100, 100);

    glutCreateWindow("Two Triangle Animation");

    glutDisplayFunc(display);

    init();

    glutTimerFunc(30, update, 0);

    glutMainLoop();

    return 0;
}