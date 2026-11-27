#define GL_SILENCE_DEPRECATION
#include <GLUT/glut.h>
#include <cstdlib>

float carX = -1.2f;
float speed = 0.01f;

// ---------------- SOUND ----------------
void sound()
{
    system("while true; do afplay ./a.wav; done &");
}

// ---------------- LIGHT ----------------
void setupLight()
{
    glEnable(GL_LIGHTING);
    glEnable(GL_LIGHT0);

    GLfloat lightPosition[] = {0.0f, 0.0f, 1.0f, 1.0f};
    GLfloat lightAmbient[] = {0.3f, 0.3f, 0.3f, 1.0f};
    GLfloat lightDiffuse[] = {1.0f, 1.0f, 1.0f, 1.0f};

    glLightfv(GL_LIGHT0, GL_POSITION, lightPosition);
    glLightfv(GL_LIGHT0, GL_AMBIENT, lightAmbient);
    glLightfv(GL_LIGHT0, GL_DIFFUSE, lightDiffuse);
}

// ---------------- ANIMATION ----------------
void update(int value)
{
    carX += speed;

    if (carX > 1.2f)
        carX = -1.2f;

    glutPostRedisplay();

    glutTimerFunc(16, update, 0);
}

// ---------------- DISPLAY ----------------
void display()
{
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

    // -------- ROAD --------
    glDisable(GL_LIGHTING);

    glColor3f(0.2f, 0.2f, 0.2f);

    glBegin(GL_QUADS);

        glVertex2f(-1.0f, -0.7f);
        glVertex2f( 1.0f, -0.7f);
        glVertex2f( 1.0f, -0.2f);
        glVertex2f(-1.0f, -0.2f);

    glEnd();

    // -------- ROAD LINE --------

    glColor3f(1.0f, 1.0f, 1.0f);

    glBegin(GL_LINES);

        glVertex2f(-1.0f, -0.45f);
        glVertex2f(-0.7f, -0.45f);

        glVertex2f(-0.5f, -0.45f);
        glVertex2f(-0.2f, -0.45f);

        glVertex2f(0.0f, -0.45f);
        glVertex2f(0.3f, -0.45f);

        glVertex2f(0.5f, -0.45f);
        glVertex2f(0.8f, -0.45f);

    glEnd();

    // -------- CAR --------

    glPushMatrix();

    glTranslatef(carX, 0.0f, 0.0f);

    // Car body
    glColor3f(1.0f, 0.0f, 0.0f);

    glBegin(GL_QUADS);

        glVertex2f(-0.3f, -0.35f);
        glVertex2f( 0.3f, -0.35f);
        glVertex2f( 0.3f, -0.05f);
        glVertex2f(-0.3f, -0.05f);

    glEnd();

    // Car roof
    glColor3f(0.8f, 0.0f, 0.0f);

    glBegin(GL_QUADS);

        glVertex2f(-0.18f, -0.05f);
        glVertex2f( 0.18f, -0.05f);
        glVertex2f( 0.10f,  0.15f);
        glVertex2f(-0.10f,  0.15f);

    glEnd();

    // Windows
    glColor3f(0.2f, 0.5f, 1.0f);

    glBegin(GL_QUADS);

        glVertex2f(-0.15f, -0.02f);
        glVertex2f(-0.02f, -0.02f);
        glVertex2f(-0.05f,  0.10f);
        glVertex2f(-0.12f,  0.10f);

    glEnd();

    glBegin(GL_QUADS);

        glVertex2f(0.02f, -0.02f);
        glVertex2f(0.15f, -0.02f);
        glVertex2f(0.12f,  0.10f);
        glVertex2f(0.05f,  0.10f);

    glEnd();

    // -------- WHEELS --------

    glColor3f(0.0f, 0.0f, 0.0f);

    // Left wheel
    glBegin(GL_POLYGON);

        glVertex2f(-0.23f, -0.35f);
        glVertex2f(-0.15f, -0.42f);
        glVertex2f(-0.05f, -0.42f);
        glVertex2f(0.0f, -0.35f);
        glVertex2f(-0.05f, -0.28f);
        glVertex2f(-0.15f, -0.28f);

    glEnd();

    // Right wheel
    glBegin(GL_POLYGON);

        glVertex2f(0.05f, -0.35f);
        glVertex2f(0.15f, -0.42f);
        glVertex2f(0.25f, -0.42f);
        glVertex2f(0.30f, -0.35f);
        glVertex2f(0.25f, -0.28f);
        glVertex2f(0.15f, -0.28f);

    glEnd();

    // -------- HEADLIGHT --------

    glColor3f(1.0f, 1.0f, 0.0f);

    glBegin(GL_TRIANGLES);

        glVertex2f(0.30f, -0.15f);
        glVertex2f(0.30f, -0.05f);
        glVertex2f(0.50f, -0.10f);

    glEnd();

    glPopMatrix();

    // -------- LIGHT EFFECT --------

    setupLight();

    glFlush();
}

// ---------------- INITIALIZE ----------------
void init()
{
    glClearColor(0.05f, 0.05f, 0.1f, 1.0f);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();

    glOrtho(-1.0, 1.0, -1.0, 1.0, -1.0, 1.0);

    glMatrixMode(GL_MODELVIEW);
}

// ---------------- MAIN ----------------
int main(int argc, char** argv)
{
    glutInit(&argc, argv);

    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB | GLUT_DEPTH);

    glutInitWindowSize(700, 500);

    glutCreateWindow("Moving Car - Animation + Light + Sound");

    init();

    glutDisplayFunc(display);

    glutTimerFunc(16, update, 0);

    sound();

    glutMainLoop();

    return 0;
}