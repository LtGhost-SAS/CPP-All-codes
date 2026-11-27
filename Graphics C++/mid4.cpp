#include <GL/glut.h>

// Rectangular block drawing utility function
void drawBlock(float x1, float y1, float x2, float y2, float r, float g, float b) {
    glColor3f(r, g, b);
    glBegin(GL_QUADS);
        glVertex2f(x1, y1);
        glVertex2f(x2, y1);
        glVertex2f(x2, y2);
        glVertex2f(x1, y2);
    glEnd();
}

void display() {
    glClear(GL_COLOR_BUFFER_BIT);

    // Color Codes based on Original Image
    // Dark Blue: (0.05, 0.10, 0.30)
    // Darker Blue (Shadow): (0.02, 0.05, 0.20)
    // Grey: (0.40, 0.40, 0.40)
    // Dark Grey: (0.22, 0.22, 0.22)
    // Orange/Skin: (0.90, 0.50, 0.10)
    // Yellow: (0.95, 0.85, 0.10)
    // Pure Black: (0.0, 0.0, 0.0)

    // 1. Black Background Cape Shadow (Between Legs)
    drawBlock(-0.10f, -0.65f, 0.10f, -0.30f, 0.0f, 0.0f, 0.0f);

    // 2. Ears
    // Left Ear (Darker Shadowed Navy)
    drawBlock(-0.16f, 0.60f, -0.05f, 0.85f, 0.02f, 0.05f, 0.20f);
    // Right Ear (Navy Blue)
    drawBlock(0.05f, 0.60f, 0.16f, 0.85f, 0.05f, 0.10f, 0.30f);

    // 3. Head & Mask
    // Upper Mask (Left Half)
    drawBlock(-0.20f, 0.42f, 0.00f, 0.65f, 0.02f, 0.05f, 0.20f);
    // Upper Mask (Right Half)
    drawBlock(0.00f, 0.42f, 0.20f, 0.65f, 0.05f, 0.10f, 0.30f);
    // Neck/Face Area (Orange/Skin)
    drawBlock(-0.20f, 0.32f, 0.20f, 0.42f, 0.90f, 0.50f, 0.10f);

    // 4. Upper Body (Grey Torso)
    drawBlock(-0.35f, -0.02f, 0.35f, 0.32f, 0.40f, 0.40f, 0.40f);
    // Back Plate/Logo Box (Dark Grey)
    drawBlock(-0.22f, 0.10f, 0.22f, 0.22f, 0.22f, 0.22f, 0.22f);

    // 5. Arms & Shoulders
    // Left Shoulder/Arm (Skin/Orange)
    drawBlock(-0.48f, 0.08f, -0.35f, 0.20f, 0.90f, 0.50f, 0.10f);
    // Right Shoulder/Arm (Skin/Orange)
    drawBlock(0.35f, 0.08f, 0.48f, 0.20f, 0.90f, 0.50f, 0.10f);

    // Left Glove (Navy Blue Top + Black Base)
    drawBlock(-0.48f, -0.10f, -0.35f, 0.08f, 0.05f, 0.10f, 0.30f);
    drawBlock(-0.48f, -0.52f, -0.35f, -0.10f, 0.0f, 0.0f, 0.0f);

    // Right Glove (Navy Blue Top + Black Base)
    drawBlock(0.35f, -0.10f, 0.48f, 0.08f, 0.05f, 0.10f, 0.30f);
    drawBlock(0.35f, -0.52f, 0.48f, -0.10f, 0.0f, 0.0f, 0.0f);

    // 6. Utility Belt (Bright Yellow Strip)
    drawBlock(-0.38f, -0.12f, 0.38f, -0.02f, 0.95f, 0.85f, 0.10f);

    // 7. Pants / Lower Torso (Navy Blue)
    drawBlock(-0.35f, -0.30f, 0.35f, -0.12f, 0.05f, 0.10f, 0.30f);

    // 8. Legs & Boots
    // Left Leg (Dark Grey Upper)
    drawBlock(-0.30f, -0.65f, -0.10f, -0.30f, 0.22f, 0.22f, 0.22f);
    // Left Boot (Dark Navy/Black Bottom)
    drawBlock(-0.30f, -0.78f, -0.10f, -0.65f, 0.02f, 0.05f, 0.15f);

    // Right Leg (Dark Grey Upper)
    drawBlock(0.10f, -0.65f, 0.30f, -0.30f, 0.22f, 0.22f, 0.22f);
    // Right Boot (Dark Navy/Black Bottom)
    drawBlock(0.10f, -0.78f, 0.30f, -0.65f, 0.02f, 0.05f, 0.15f);

    glFlush();
}

void init() {
    glClearColor(1.0f, 1.0f, 1.0f, 1.0f); // Pure White Background
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-1.0, 1.0, -1.0, 1.0); // 2D Coordinate bounds [-1 to 1]
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(500, 650);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("Pixel Batman Back View");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}