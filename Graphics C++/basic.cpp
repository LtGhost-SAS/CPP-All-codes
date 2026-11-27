#include <GLUT/glut.h>
void display()
{
    // Background clear
    glClear(GL_COLOR_BUFFER_BIT);

    // Dot size
    glPointSize(20.0f);

    // Start drawing points
    glBegin(GL_POINTS);

        // Red dot
        glColor3f(1.0f, 0.0f, 0.0f);
        glVertex2f(1.0f, 1.0f);

        // Green dot
        glColor3f(0.0f, 1.0f, 0.0f);
        glVertex2f(2.0f, 2.0f);

        // Blue dot
        glColor3f(0.0f, 0.0f, 1.0f);
        glVertex2f(3.0f, 3.0f);

    glEnd();

    // Show the result
    glFlush();
}

void init()
{
    // Background color: White
    glClearColor(1.0f, 1.0f, 1.0f, 1.0f);

    // Coordinate system
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();

    gluOrtho2D(0.0, 5.0, 0.0, 5.0);
}

int main(int argc, char** argv)
{
    // Initialize GLUT
    glutInit(&argc, argv);

    // Display mode
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);

    // Window size
    glutInitWindowSize(600, 600);

    // Window position
    glutInitWindowPosition(100, 100);

    // Create window
    glutCreateWindow("Three Colored Points");

    // Initialize settings
    init();

    // Display function
    glutDisplayFunc(display);

    // Start program
    glutMainLoop();

    return 0;
}