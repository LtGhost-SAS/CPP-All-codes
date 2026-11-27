#define GL_SILENCE_DEPRECATION
#include <GLUT/glut.h>
#include <cstdlib>

float carX = -1.2f;
float speed = 0.01f;

float timeValue = 0.0f;

// ---------------- SOUND ----------------
void sound()
{
    system("while true; do afplay ./a.wav; done &");
}

// ---------------- TREE LIGHT ----------------
void drawTreeLight(float x, float y)
{
    glPushMatrix();

    glTranslatef(x, y, 0.0f);

    // Tree trunk
    glColor3f(0.45f, 0.20f, 0.05f);

    glBegin(GL_QUADS);

        glVertex2f(-0.05f, 0.0f);
        glVertex2f(0.05f, 0.0f);
        glVertex2f(0.05f, 0.35f);
        glVertex2f(-0.05f, 0.35f);

    glEnd();

    // Tree leaves
    glColor3f(0.0f, 0.5f, 0.0f);

    // Bottom
    glBegin(GL_TRIANGLES);

        glVertex2f(-0.22f, 0.25f);
        glVertex2f(0.22f, 0.25f);
        glVertex2f(0.0f, 0.55f);

    glEnd();

    // Middle
    glBegin(GL_TRIANGLES);

        glVertex2f(-0.18f, 0.42f);
        glVertex2f(0.18f, 0.42f);
        glVertex2f(0.0f, 0.70f);

    glEnd();

    // Top
    glBegin(GL_TRIANGLES);

        glVertex2f(-0.13f, 0.58f);
        glVertex2f(0.13f, 0.58f);
        glVertex2f(0.0f, 0.82f);

    glEnd();

    // Tree lights
    glColor3f(1.0f, 1.0f, 0.0f);

    glBegin(GL_POINTS);

        glVertex2f(-0.10f, 0.45f);
        glVertex2f(0.10f, 0.50f);
        glVertex2f(0.0f, 0.62f);
        glVertex2f(-0.05f, 0.70f);

    glEnd();

    glPopMatrix();
}

void drawSun()
{
    glColor3f(1.0f, 0.8f, 0.0f);

    glBegin(GL_POLYGON);

        glVertex2f(0.65f, 0.75f);
        glVertex2f(0.70f, 0.78f);
        glVertex2f(0.75f, 0.75f);
        glVertex2f(0.78f, 0.70f);
        glVertex2f(0.75f, 0.65f);
        glVertex2f(0.70f, 0.62f);
        glVertex2f(0.65f, 0.65f);
        glVertex2f(0.62f, 0.70f);

    glEnd();
}

void drawMoon()
{
    glColor3f(1.0f, 1.0f, 0.8f);

    glBegin(GL_POLYGON);

        glVertex2f(0.65f, 0.75f);
        glVertex2f(0.70f, 0.78f);
        glVertex2f(0.75f, 0.75f);
        glVertex2f(0.78f, 0.70f);
        glVertex2f(0.75f, 0.65f);
        glVertex2f(0.70f, 0.62f);
        glVertex2f(0.65f, 0.65f);
        glVertex2f(0.62f, 0.70f);

    glEnd();

    // Moon shadow
    glColor3f(0.03f, 0.03f, 0.10f);

    glBegin(GL_POLYGON);

        glVertex2f(0.70f, 0.76f);
        glVertex2f(0.75f, 0.73f);
        glVertex2f(0.77f, 0.68f);
        glVertex2f(0.73f, 0.64f);
        glVertex2f(0.68f, 0.66f);
        glVertex2f(0.72f, 0.70f);

    glEnd();
}

void drawStars()
{
    glColor3f(1.0f, 1.0f, 1.0f);

    glPointSize(3.0f);

    glBegin(GL_POINTS);

        glVertex2f(-0.80f, 0.80f);
        glVertex2f(-0.55f, 0.65f);
        glVertex2f(-0.30f, 0.85f);
        glVertex2f(-0.05f, 0.70f);
        glVertex2f(0.20f, 0.85f);
        glVertex2f(0.45f, 0.65f);
        glVertex2f(0.85f, 0.85f);
        glVertex2f(0.90f, 0.55f);

    glEnd();
}

void update(int value)
{
    // Move car
    carX += speed;

    if (carX > 1.2f)
        carX = -1.2f;

    // Day/night cycle
    timeValue += 0.002f;

    if (timeValue > 1.0f)
        timeValue = 0.0f;

    glutPostRedisplay();

    glutTimerFunc(16, update, 0);
}

// ---------------- DISPLAY ----------------
void display()
{
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

    glDisable(GL_LIGHTING);



    float r;
    float g;
    float b;

    if (timeValue < 0.5f)
    {

        float t = timeValue * 2.0f;

        r = 0.4f - (0.4f * t);
        g = 0.7f - (0.6f * t);
        b = 1.0f - (0.9f * t);
    }
    else
    {
        // NIGHT TO DAY

        float t = (timeValue - 0.5f) * 2.0f;

        r = 0.0f + (0.4f * t);
        g = 0.1f + (0.6f * t);
        b = 0.1f + (0.9f * t);
    }

    glColor3f(r, g, b);

    glBegin(GL_QUADS);

        glVertex2f(-1.0f, -0.2f);
        glVertex2f(1.0f, -0.2f);
        glVertex2f(1.0f, 1.0f);
        glVertex2f(-1.0f, 1.0f);

    glEnd();

    // =====================================================
    // SUN / MOON
    // =====================================================

    if (timeValue < 0.5f)
    {
        drawSun();
    }
    else
    {
        drawStars();
        drawMoon();
    }

    // =====================================================
    // TREES
    // =====================================================

    drawTreeLight(-0.75f, -0.15f);
    drawTreeLight(0.75f, -0.15f);

    // =====================================================
    // ROAD
    // =====================================================

    glColor3f(0.2f, 0.2f, 0.2f);

    glBegin(GL_QUADS);

        glVertex2f(-1.0f, -0.7f);
        glVertex2f(1.0f, -0.7f);
        glVertex2f(1.0f, -0.2f);
        glVertex2f(-1.0f, -0.2f);

    glEnd();

    // =====================================================
    // ROAD LINE
    // =====================================================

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

    // =====================================================
    // SIMPLE CAR
    // =====================================================

    glPushMatrix();

    glTranslatef(carX, 0.0f, 0.0f);

    // Car body
    glColor3f(1.0f, 0.0f, 0.0f);

    glBegin(GL_QUADS);

        glVertex2f(-0.30f, -0.35f);
        glVertex2f(0.30f, -0.35f);
        glVertex2f(0.30f, -0.10f);
        glVertex2f(-0.30f, -0.10f);

    glEnd();

    // Car roof
    glColor3f(0.8f, 0.0f, 0.0f);

    glBegin(GL_QUADS);

        glVertex2f(-0.18f, -0.10f);
        glVertex2f(0.18f, -0.10f);
        glVertex2f(0.10f, 0.10f);
        glVertex2f(-0.10f, 0.10f);

    glEnd();

    // Left window
    glColor3f(0.1f, 0.4f, 0.8f);

    glBegin(GL_QUADS);

        glVertex2f(-0.15f, -0.07f);
        glVertex2f(-0.02f, -0.07f);
        glVertex2f(-0.05f, 0.06f);
        glVertex2f(-0.12f, 0.06f);

    glEnd();

    // Right window
    glBegin(GL_QUADS);

        glVertex2f(0.02f, -0.07f);
        glVertex2f(0.15f, -0.07f);
        glVertex2f(0.12f, 0.06f);
        glVertex2f(0.05f, 0.06f);

    glEnd();

    // =====================================================
    // WHEELS
    // =====================================================

    glColor3f(0.0f, 0.0f, 0.0f);

    // Left wheel
    glBegin(GL_POLYGON);

        glVertex2f(-0.25f, -0.35f);
        glVertex2f(-0.20f, -0.42f);
        glVertex2f(-0.10f, -0.42f);
        glVertex2f(-0.05f, -0.35f);
        glVertex2f(-0.10f, -0.28f);
        glVertex2f(-0.20f, -0.28f);

    glEnd();

    // Right wheel
    glBegin(GL_POLYGON);

        glVertex2f(0.05f, -0.35f);
        glVertex2f(0.10f, -0.42f);
        glVertex2f(0.20f, -0.42f);
        glVertex2f(0.25f, -0.35f);
        glVertex2f(0.20f, -0.28f);
        glVertex2f(0.10f, -0.28f);

    glEnd();

    // =====================================================
    // HEADLIGHT
    // =====================================================

    glColor3f(1.0f, 1.0f, 0.0f);

    glBegin(GL_TRIANGLES);

        glVertex2f(0.30f, -0.20f);
        glVertex2f(0.30f, -0.10f);
        glVertex2f(0.42f, -0.15f);

    glEnd();

    glPopMatrix();

    glFlush();
}

// ---------------- INITIALIZE ----------------
void init()
{
    glClearColor(0.4f, 0.7f, 1.0f, 1.0f);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();

    glOrtho(-1.0, 1.0, -1.0, 1.0, -1.0, 1.0);

    glMatrixMode(GL_MODELVIEW);

    glPointSize(8.0f);
}

// ---------------- MAIN ----------------
int main(int argc, char** argv)
{
    glutInit(&argc, argv);

    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB | GLUT_DEPTH);

    glutInitWindowSize(700, 500);

    glutCreateWindow("Day Night Effect - Moving Car");

    init();

    glutDisplayFunc(display);

    glutTimerFunc(16, update, 0);

    sound();

    glutMainLoop();

    return 0;
}