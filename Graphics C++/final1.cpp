#include <GLUT/glut.h>
/* Initialize OpenGL Graphics */
void initGL() {
// Set "clearing" or background color
glClearColor(0.0f, 0.0f, 0.0f, 1.0f); // Black and opaque
}

void display() {
glClear(GL_COLOR_BUFFER_BIT); // Clear the color buffer
glBegin(GL_LINES); // Each set of 4 vertices form a quad
glColor3f(1.0f, 0.0f, 0.0f); // Red
glVertex2f(0,0); glVertex2f( .2,.2); // Define vertices in counter-clockwise (CCW) order
// so that the normal (front-face) is facing you
glEnd();
glTranslatef(+0.2f, 0.0f, 0.0f); // Translate x right and y up
glScalef(2,2,0);
glBegin(GL_LINES); // Each set of 4 vertices form a quad
glColor3f(0.0f, 1.0f, 0.0f); // Red
glVertex2f(0,0); // Define vertices in counter-clockwise (CCW) order
glVertex2f( .2,.2); // so that the normal (front-face) is facing you
glEnd();
glFlush(); // Render now
}
/* Main function: GLUT runs as a console application starting at main() */
int main(int argc, char** argv) {
glutInit(&argc, argv); // Initialize GLUT
glutInitWindowSize(320, 320); // Set the window's initial width & height - non-
glutInitWindowPosition(50, 50); 
glutCreateWindow("Model Transform"); // Create window with the given title
glutDisplayFunc(display); // Register callback handler for window re-paint

initGL(); // Our own OpenGL initialization
glutMainLoop(); // Enter the infinite event-processing loop
return 0;
}