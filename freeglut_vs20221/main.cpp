#include <GL/freeglut.h>


void display()
{
	glClearColor(1, 1, 0, 1);

	glClear(GL_COLOR_BUFFER_BIT);
	glFinish();

	//glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
	// Rendering code goes here
	//glutSwapBuffers();
}
int main(int argc, char** argv) 
{

	glutInit(&argc, argv);

	glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);

	glutInitWindowPosition(100, 100);
	glutInitWindowSize(800, 600);

	glutCreateWindow("FreeGLUT with Visual Studio 2022");

	//glClearColor(0.1f, 0.2f, 0.3f, 1.0f);
	//glutDisplayFunc([]() {
	//	glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
	//	// Rendering code goes here
	//	glutSwapBuffers();
	//});
	glutDisplayFunc(display);
	glutMainLoop();
	return 0;
}

