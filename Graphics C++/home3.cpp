#include <GLUT/glut.h>

float bus1X = -12.0f;
float bus2X = 12.0f;

bool animation = true;


// ================= BUILDING =================
void drawBuilding(float x, float y, float w, float h)
{
    // Building
    glColor3f(0.6f, 0.6f, 0.7f);

    glBegin(GL_QUADS);
        glVertex2f(x, y);
        glVertex2f(x + w, y);
        glVertex2f(x + w, y + h);
        glVertex2f(x, y + h);
    glEnd();

    // Windows
    glColor3f(0.2f, 0.7f, 1.0f);

    for (float j = y + 1.0f; j < y + h - 0.5f; j += 1.2f)
    {
        for (float i = x + 0.5f; i < x + w - 0.3f; i += 1.0f)
        {
            glBegin(GL_QUADS);
                glVertex2f(i, j);
                glVertex2f(i + 0.4f, j);
                glVertex2f(i + 0.4f, j + 0.5f);
                glVertex2f(i, j + 0.5f);
            glEnd();
        }
    }
}


// ================= ROAD =================
void drawRoad()
{
    // Road
    glColor3f(0.15f, 0.15f, 0.15f);

    glBegin(GL_QUADS);
        glVertex2f(-12, -5);
        glVertex2f(12, -5);
        glVertex2f(12, -2);
        glVertex2f(-12, -2);
    glEnd();

    // Road line
    glColor3f(1.0f, 1.0f, 1.0f);

    for (float x = -12; x < 12; x += 3)
    {
        glBegin(GL_QUADS);
            glVertex2f(x, -3.6f);
            glVertex2f(x + 1.5f, -3.6f);
            glVertex2f(x + 1.5f, -3.4f);
            glVertex2f(x, -3.4f);
        glEnd();
    }
}


// ================= BUS 1 =================
// Left -> Right
void drawBus1()
{
    // Body
    glColor3f(1.0f, 0.8f, 0.0f);

    glBegin(GL_QUADS);
        glVertex2f(bus1X - 1.5f, -3.0f);
        glVertex2f(bus1X + 2.0f, -3.0f);
        glVertex2f(bus1X + 2.0f, -2.2f);
        glVertex2f(bus1X - 1.5f, -2.2f);
    glEnd();

    // Windows
    glColor3f(0.1f, 0.4f, 0.7f);

    glBegin(GL_QUADS);
        glVertex2f(bus1X - 1.2f, -2.7f);
        glVertex2f(bus1X - 0.3f, -2.7f);
        glVertex2f(bus1X - 0.3f, -2.3f);
        glVertex2f(bus1X - 1.2f, -2.3f);
    glEnd();

    glBegin(GL_QUADS);
        glVertex2f(bus1X - 0.1f, -2.7f);
        glVertex2f(bus1X + 0.8f, -2.7f);
        glVertex2f(bus1X + 0.8f, -2.3f);
        glVertex2f(bus1X - 0.1f, -2.3f);
    glEnd();

    glBegin(GL_QUADS);
        glVertex2f(bus1X + 1.0f, -2.7f);
        glVertex2f(bus1X + 1.7f, -2.7f);
        glVertex2f(bus1X + 1.7f, -2.3f);
        glVertex2f(bus1X + 1.0f, -2.3f);
    glEnd();

    // Wheels
    glColor3f(0.05f, 0.05f, 0.05f);

    glBegin(GL_QUADS);
        glVertex2f(bus1X - 1.1f, -3.2f);
        glVertex2f(bus1X - 0.5f, -3.2f);
        glVertex2f(bus1X - 0.5f, -2.8f);
        glVertex2f(bus1X - 1.1f, -2.8f);
    glEnd();

    glBegin(GL_QUADS);
        glVertex2f(bus1X + 1.0f, -3.2f);
        glVertex2f(bus1X + 1.6f, -3.2f);
        glVertex2f(bus1X + 1.6f, -2.8f);
        glVertex2f(bus1X + 1.0f, -2.8f);
    glEnd();
}


// ================= BUS 2 =================
// Right -> Left
void drawBus2()
{
    // Body
    glColor3f(0.9f, 0.1f, 0.1f);

    glBegin(GL_QUADS);
        glVertex2f(bus2X - 1.5f, -4.7f);
        glVertex2f(bus2X + 2.0f, -4.7f);
        glVertex2f(bus2X + 2.0f, -3.9f);
        glVertex2f(bus2X - 1.5f, -3.9f);
    glEnd();

    // Windows
    glColor3f(0.05f, 0.15f, 0.2f);

    glBegin(GL_QUADS);
        glVertex2f(bus2X - 1.2f, -4.4f);
        glVertex2f(bus2X - 0.3f, -4.4f);
        glVertex2f(bus2X - 0.3f, -4.0f);
        glVertex2f(bus2X - 1.2f, -4.0f);
    glEnd();

    glBegin(GL_QUADS);
        glVertex2f(bus2X - 0.1f, -4.4f);
        glVertex2f(bus2X + 0.8f, -4.4f);
        glVertex2f(bus2X + 0.8f, -4.0f);
        glVertex2f(bus2X - 0.1f, -4.0f);
    glEnd();

    glBegin(GL_QUADS);
        glVertex2f(bus2X + 1.0f, -4.4f);
        glVertex2f(bus2X + 1.7f, -4.4f);
        glVertex2f(bus2X + 1.7f, -4.0f);
        glVertex2f(bus2X + 1.0f, -4.0f);
    glEnd();

    // Wheels
    glColor3f(0.05f, 0.05f, 0.05f);

    glBegin(GL_QUADS);
        glVertex2f(bus2X - 1.1f, -4.9f);
        glVertex2f(bus2X - 0.5f, -4.9f);
        glVertex2f(bus2X - 0.5f, -4.5f);
        glVertex2f(bus2X - 1.1f, -4.5f);
    glEnd();

    glBegin(GL_QUADS);
        glVertex2f(bus2X + 1.0f, -4.9f);
        glVertex2f(bus2X + 1.6f, -4.9f);
        glVertex2f(bus2X + 1.6f, -4.5f);
        glVertex2f(bus2X + 1.0f, -4.5f);
    glEnd();
}


// ================= DISPLAY =================
void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    // Sky
    glColor3f(0.5f, 0.8f, 1.0f);

    glBegin(GL_QUADS);
        glVertex2f(-12, -2);
        glVertex2f(12, -2);
        glVertex2f(12, 8);
        glVertex2f(-12, 8);
    glEnd();

    // Ground
    glColor3f(0.3f, 0.7f, 0.3f);

    glBegin(GL_QUADS);
        glVertex2f(-12, -5);
        glVertex2f(12, -5);
        glVertex2f(12, -2);
        glVertex2f(-12, -2);
    glEnd();

    // Buildings
    drawBuilding(-10, -2, 4, 6);
    drawBuilding(-4, -2, 3.5f, 4.5f);
    drawBuilding(2, -2, 5, 7);

    // Road
    drawRoad();

    // Two buses
    drawBus1();
    drawBus2();

    glutSwapBuffers();
}


// ================= ANIMATION =================
void update(int value)
{
    if (animation)
    {
        // Bus 1: Left -> Right
        bus1X += 0.05f;

        if (bus1X > 12)
            bus1X = -12;


        // Bus 2: Right -> Left
        bus2X -= 0.05f;

        if (bus2X < -12)
            bus2X = 12;
    }

    glutPostRedisplay();

    glutTimerFunc(16, update, 0);
}


// ================= KEYBOARD =================
void handleKeyPress(unsigned char key, int x, int y)
{
    // B = pause/resume
    if (key == 'b' || key == 'B')
    {
        animation = !animation;
    }

    // R = reset buses
    if (key == 'r' || key == 'R')
    {
        bus1X = -12.0f;
        bus2X = 12.0f;
    }

    // // ESC = exit
    // if (key == 27)
    // {
    //     exit(0);
    // }
}


// ================= MOUSE =================
void handleMouse(int button, int state, int x, int y)
{
    if (state == GLUT_DOWN)
    {
        // Left click = pause/resume
        if (button == GLUT_LEFT_BUTTON)
        {
            animation = !animation;
        }

        // Right click = reset
        if (button == GLUT_RIGHT_BUTTON)
        {
            bus1X = -12.0f;
            bus2X = 12.0f;
        }
    }
}


// ================= MAIN =================
int main(int argc, char** argv)
{
    glutInit(&argc, argv);

    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);

    glutInitWindowSize(1000, 600);

    glutCreateWindow("Two Bus City View");


    // 2D coordinate system
    glMatrixMode(GL_PROJECTION);

    glLoadIdentity();

    gluOrtho2D(-12, 12, -6, 8);

    glMatrixMode(GL_MODELVIEW);

    glLoadIdentity();


    // Display
    glutDisplayFunc(display);

    // Keyboard
    glutKeyboardFunc(handleKeyPress);

    // Mouse
    glutMouseFunc(handleMouse);

    // Animation
    glutTimerFunc(0, update, 0);


    glutMainLoop();

    return 0;
}