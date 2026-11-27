#include <GLUT/glut.h>

float car1X = -12.0f;
float car2X = 12.0f;

bool animation = true;


void drawBuilding(float x, float y, float w, float h,
                  float r, float g, float b)
{
    glColor3f(r, g, b);

    glBegin(GL_QUADS);
        glVertex2f(x, y);
        glVertex2f(x + w, y);
        glVertex2f(x + w, y + h);
        glVertex2f(x, y + h);
    glEnd();

    glColor3f(1.0f, 0.9f, 0.2f);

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


// ================= CAR 1 =================
// Left -> Right
void drawCar1()
{
    // Main body
    glColor3f(0.1f, 0.3f, 0.9f);

    glBegin(GL_QUADS);
        glVertex2f(car1X - 1.3f, -3.2f);
        glVertex2f(car1X + 1.5f, -3.2f);
        glVertex2f(car1X + 1.5f, -2.6f);
        glVertex2f(car1X - 1.3f, -2.6f);
    glEnd();


    // Top part
    glBegin(GL_QUADS);
        glVertex2f(car1X - 0.7f, -2.6f);
        glVertex2f(car1X + 0.8f, -2.6f);
        glVertex2f(car1X + 0.4f, -2.1f);
        glVertex2f(car1X - 0.3f, -2.1f);
    glEnd();


    // Windows
    glColor3f(0.1f, 0.7f, 0.9f);

    // Left window
    glBegin(GL_QUADS);
        glVertex2f(car1X - 0.6f, -2.55f);
        glVertex2f(car1X - 0.05f, -2.55f);
        glVertex2f(car1X - 0.05f, -2.2f);
        glVertex2f(car1X - 0.3f, -2.2f);
    glEnd();

    // Right window
    glBegin(GL_QUADS);
        glVertex2f(car1X + 0.05f, -2.55f);
        glVertex2f(car1X + 0.65f, -2.55f);
        glVertex2f(car1X + 0.35f, -2.2f);
        glVertex2f(car1X + 0.05f, -2.2f);
    glEnd();


    // Wheels
    glColor3f(0.02f, 0.02f, 0.02f);

    glBegin(GL_QUADS);
        glVertex2f(car1X - 1.0f, -3.5f);
        glVertex2f(car1X - 0.4f, -3.5f);
        glVertex2f(car1X - 0.4f, -3.0f);
        glVertex2f(car1X - 1.0f, -3.0f);
    glEnd();

    glBegin(GL_QUADS);
        glVertex2f(car1X + 0.7f, -3.5f);
        glVertex2f(car1X + 1.3f, -3.5f);
        glVertex2f(car1X + 1.3f, -3.0f);
        glVertex2f(car1X + 0.7f, -3.0f);
    glEnd();
}


// ================= CAR 2 =================
// Right -> Left
void drawCar2()
{
    // Main body
    glColor3f(0.9f, 0.1f, 0.1f);

    glBegin(GL_QUADS);
        glVertex2f(car2X - 1.3f, -4.7f);
        glVertex2f(car2X + 1.5f, -4.7f);
        glVertex2f(car2X + 1.5f, -4.1f);
        glVertex2f(car2X - 1.3f, -4.1f);
    glEnd();


    // Top part
    glBegin(GL_QUADS);
        glVertex2f(car2X - 0.7f, -4.1f);
        glVertex2f(car2X + 0.8f, -4.1f);
        glVertex2f(car2X + 0.4f, -3.6f);
        glVertex2f(car2X - 0.3f, -3.6f);
    glEnd();


    // Windows
    glColor3f(0.1f, 0.7f, 0.9f);

    // Left window
    glBegin(GL_QUADS);
        glVertex2f(car2X - 0.6f, -4.05f);
        glVertex2f(car2X - 0.05f, -4.05f);
        glVertex2f(car2X - 0.05f, -3.7f);
        glVertex2f(car2X - 0.3f, -3.7f);
    glEnd();

    // Right window
    glBegin(GL_QUADS);
        glVertex2f(car2X + 0.05f, -4.05f);
        glVertex2f(car2X + 0.65f, -4.05f);
        glVertex2f(car2X + 0.35f, -3.7f);
        glVertex2f(car2X + 0.05f, -3.7f);
    glEnd();


    // Wheels
    glColor3f(0.02f, 0.02f, 0.02f);

    glBegin(GL_QUADS);
        glVertex2f(car2X - 1.0f, -5.0f);
        glVertex2f(car2X - 0.4f, -5.0f);
        glVertex2f(car2X - 0.4f, -4.5f);
        glVertex2f(car2X - 1.0f, -4.5f);
    glEnd();

    glBegin(GL_QUADS);
        glVertex2f(car2X + 0.7f, -5.0f);
        glVertex2f(car2X + 1.3f, -5.0f);
        glVertex2f(car2X + 1.3f, -4.5f);
        glVertex2f(car2X + 0.7f, -4.5f);
    glEnd();
}


// ================= DISPLAY =================
void display()
{
    glClear(GL_COLOR_BUFFER_BIT);


    // ================= SKY =================
    glColor3f(0.5f, 0.8f, 1.0f);

    glBegin(GL_QUADS);
        glVertex2f(-12, -2);
        glVertex2f(12, -2);
        glVertex2f(12, 8);
        glVertex2f(-12, 8);
    glEnd();


    // ================= GROUND =================
    glColor3f(0.3f, 0.7f, 0.3f);

    glBegin(GL_QUADS);
        glVertex2f(-12, -5);
        glVertex2f(12, -5);
        glVertex2f(12, -2);
        glVertex2f(-12, -2);
    glEnd();


    // ================= TWO BUILDINGS =================

    // Purple building
    drawBuilding(-10, -2, 4, 6,
                 0.55f, 0.2f, 0.65f);

    // Orange building
    drawBuilding(2, -2, 5, 7,
                 0.9f, 0.35f, 0.1f);


    // ================= ROAD =================
    drawRoad();


    // ================= TWO CARS =================

    // Blue car: Left -> Right
    drawCar1();

    // Red car: Right -> Left
    drawCar2();


    glutSwapBuffers();
}


// ================= ANIMATION =================
void update(int value)
{
    if (animation)
    {
        // Car 1: Left -> Right
        car1X += 0.05f;

        if (car1X > 12)
            car1X = -12;


        // Car 2: Right -> Left
        car2X -= 0.05f;

        if (car2X < -12)
            car2X = 12;
    }

    glutPostRedisplay();

    glutTimerFunc(16, update, 0);
}


// ================= KEYBOARD =================
void handleKeyPress(unsigned char key, int x, int y)
{
    // B = pause / resume
    if (key == 'b' || key == 'B')
    {
        animation = !animation;
    }

    // R = reset cars
    if (key == 'r' || key == 'R')
    {
        car1X = -12.0f;
        car2X = 12.0f;
    }
}


// ================= MOUSE =================
void handleMouse(int button, int state, int x, int y)
{
    if (state == GLUT_DOWN)
    {
        // Left click = pause / resume
        if (button == GLUT_LEFT_BUTTON)
        {
            animation = !animation;
        }

        // Right click = reset cars
        if (button == GLUT_RIGHT_BUTTON)
        {
            car1X = -12.0f;
            car2X = 12.0f;
        }
    }
}


// ================= MAIN =================
int main(int argc, char** argv)
{
    glutInit(&argc, argv);

    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);

    glutInitWindowSize(1000, 600);

    glutCreateWindow("Two Cars City View");


    // ================= 2D COORDINATE SYSTEM =================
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