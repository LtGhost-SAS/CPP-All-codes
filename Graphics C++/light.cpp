#include <GLUT/glut.h>

/* Initialize OpenGL Graphics */
void initGL()
{
    glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
}

void display()
{
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

    // Enable Light Effect
    glEnable(GL_LIGHTING);

    GLfloat global_ambient[] = {1.9f, 0.0f, 0.0f, 0.1f};

    glLightModelfv(GL_LIGHT_MODEL_AMBIENT, global_ambient);

    // Red Polygon
    glBegin(GL_POLYGON);

        glColor3f(1.0f, 0.0f, 0.0f);

        glVertex2f(0.4f, 0.2f);
        glVertex2f(0.6f, 0.2f);
        glVertex2f(0.7f, 0.4f);
        glVertex2f(0.6f, 0.6f);
        glVertex2f(0.4f, 0.6f);
        glVertex2f(0.3f, 0.4f);

    glEnd();

    glDisable(GL_LIGHTING);

    // Enable Lighting again
    glEnable(GL_LIGHTING);

    GLfloat global_ambient1[] = {0.0f, 5.9f, 0.0f, 0.1f};

    glLightModelfv(GL_LIGHT_MODEL_AMBIENT, global_ambient1);

    // Green Triangle
    glBegin(GL_TRIANGLES);

        glColor3f(0.0f, 1.0f, 0.0f);

        glVertex2f(-0.9f, 0.3f);
        glVertex2f(-0.5f, 0.3f);
        glVertex2f(-0.7f, 0.6f);

    glEnd();

    glDisable(GL_LIGHTING);

    glFlush();
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);

    glutInitWindowSize(320, 320);
    glutCreateWindow("Vertex, Primitive & Color");

    glutDisplayFunc(display);

    initGL();

    glutMainLoop();

    return 0;
}