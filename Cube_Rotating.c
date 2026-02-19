#include <GLUT/glut.h>
#include <stdlib.h>
#include <stdio.h>

// Direction for rotation around the X, Y, Z axes
float axisXDir = 1.0f;
float axisYDir = 1.0f;
float axisZDir = 0.0f;

// Flag to enable or disable cube rotation
int spinEnabled = 1;

// Array to hold the colors for each face of the cube (6 faces)
float cubeColors[6][3];  

// Speed of rotation
float spinSpeed = 1.0f;

// Current rotation angle of the cube
float spinAngle = 0.0f;

// Function to generate a random float between 0 and 1
float random01() {
    return (float)rand() / (float)RAND_MAX;
}

// Function to set initial colors for the cube faces
void setupCubeColors() {
    cubeColors[0][0] = 1.0f; cubeColors[0][1] = 0.0f; cubeColors[0][2] = 0.0f;  // Red face
    cubeColors[1][0] = 0.0f; cubeColors[1][1] = 1.0f; cubeColors[1][2] = 0.0f;  // Green face
    cubeColors[2][0] = 0.0f; cubeColors[2][1] = 0.0f; cubeColors[2][2] = 1.0f;  // Blue face
    cubeColors[3][0] = 1.0f; cubeColors[3][1] = 1.0f; cubeColors[3][2] = 0.0f;  // Yellow face
    cubeColors[4][0] = 1.0f; cubeColors[4][1] = 0.0f; cubeColors[4][2] = 1.0f;  // Magenta face
    cubeColors[5][0] = 0.0f; cubeColors[5][1] = 1.0f; cubeColors[5][2] = 1.0f;  // Cyan face
}

// Function to randomize the colors of the cube faces
void randomizeCubeColors() {
    for (int i = 0; i < 6; ++i) {
        cubeColors[i][0] = random01();  // Random red value
        cubeColors[i][1] = random01();  // Random green value
        cubeColors[i][2] = random01();  // Random blue value
    }
}

// Function to set up the lighting for the scene
void setupSceneLighting() {
    glEnable(GL_LIGHTING);  // Enable lighting
    glEnable(GL_LIGHT0);    // Enable the first light source

    // Define the properties of the light
    GLfloat ambientLight[] = { 0.2f, 0.2f, 0.2f, 1.0f };  // Ambient light (soft lighting)
    GLfloat diffuseLight[] = { 1.0f, 1.0f, 1.0f, 1.0f };  // Diffuse light (direct light)
    GLfloat specularLight[] = { 1.0f, 1.0f, 1.0f, 1.0f }; // Specular light (reflection)
    GLfloat lightPosition[] = { 1.0f, 1.0f, 1.0f, 0.0f }; // Light position in 3D space

    // Set the light properties
    glLightfv(GL_LIGHT0, GL_AMBIENT, ambientLight);
    glLightfv(GL_LIGHT0, GL_DIFFUSE, diffuseLight);
    glLightfv(GL_LIGHT0, GL_SPECULAR, specularLight);
    glLightfv(GL_LIGHT0, GL_POSITION, lightPosition);
}

// Function to draw the colored cube
void drawColoredCube() {
    glBegin(GL_QUADS);  // Start drawing the cube faces (each face is a quadrilateral)

    // Front face
    glNormal3f(0.0f, 0.0f, 1.0f);  // Normal vector for the front face
    glColor3f(cubeColors[0][0], cubeColors[0][1], cubeColors[0][2]);  // Color the face
    glVertex3f(-0.5f, -0.5f, 0.5f);  // Define vertices for the front face
    glVertex3f( 0.5f, -0.5f, 0.5f);
    glVertex3f( 0.5f, 0.5f, 0.5f);
    glVertex3f(-0.5f, 0.5f, 0.5f);

    // Back face
    glNormal3f(0.0f, 0.0f, -1.0f);  // Normal vector for the back face
    glColor3f(cubeColors[1][0], cubeColors[1][1], cubeColors[1][2]);  // Color the face
    glVertex3f(-0.5f, -0.5f, -0.5f);
    glVertex3f(-0.5f, 0.5f, -0.5f);
    glVertex3f( 0.5f, 0.5f, -0.5f);
    glVertex3f( 0.5f, -0.5f, -0.5f);

    // Top face
    glNormal3f(0.0f, 1.0f, 0.0f);  // Normal vector for the top face
    glColor3f(cubeColors[2][0], cubeColors[2][1], cubeColors[2][2]);  // Color the face
    glVertex3f(-0.5f, 0.5f, -0.5f);
    glVertex3f(-0.5f, 0.5f, 0.5f);
    glVertex3f( 0.5f, 0.5f, 0.5f);
    glVertex3f( 0.5f, 0.5f, -0.5f);

// Bottom face
    glNormal3f(0.0f, -1.0f, 0.0f);  // Normal vector for the bottom face
    glColor3f(cubeColors[3][0], cubeColors[3][1], cubeColors[3][2]);  // Color the face
    glVertex3f(-0.5f, -0.5f, -0.5f);
    glVertex3f( 0.5f, -0.5f, -0.5f);
    glVertex3f( 0.5f, -0.5f, 0.5f);
    glVertex3f(-0.5f, -0.5f, 0.5f);

    // Right face
    glNormal3f(1.0f, 0.0f, 0.0f);  // Normal vector for the right face
    glColor3f(cubeColors[4][0], cubeColors[4][1], cubeColors[4][2]);  // Color the face
    glVertex3f( 0.5f, -0.5f, -0.5f);
    glVertex3f( 0.5f, 0.5f, -0.5f);
    glVertex3f( 0.5f, 0.5f, 0.5f);
    glVertex3f( 0.5f, -0.5f, 0.5f);

    // Left face
    glNormal3f(-1.0f, 0.0f, 0.0f);  // Normal vector for the left face
    glColor3f(cubeColors[5][0], cubeColors[5][1], cubeColors[5][2]);  // Color the face
    glVertex3f(-0.5f, -0.5f, -0.5f);
    glVertex3f(-0.5f, -0.5f, 0.5f);
    glVertex3f(-0.5f, 0.5f, 0.5f);
    glVertex3f(-0.5f, 0.5f, -0.5f);

    glEnd();  // End drawing the cube
}

// Function to update the rotation angle
void updateCubeRotation() {
    if (spinEnabled) {
        spinAngle += spinSpeed;  // Increment the rotation angle
        if (spinAngle > 360.0f) {
            spinAngle -= 360.0f;  // Keep the angle within 360 degrees
        }
    }
}

// Function to render the scene
void renderScene() {
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);  // Clear the screen
    glLoadIdentity();  // Reset the transformation matrix
    glTranslatef(0.0f, 0.0f, -5.0f);  // Move the cube back along the Z-axis
    glRotatef(spinAngle, axisXDir, axisYDir, axisZDir);  // Apply the rotation transformation
    drawColoredCube();  // Draw the colored cube
    glutSwapBuffers();  // Swap buffers to display the result
}

// Function to handle basic keyboard inputs
void handleKeyboard(unsigned char key, int x, int y) {
    if (key == ' ') {
        spinEnabled = !spinEnabled;  // Pause or resume rotation when spacebar is pressed
    } else if (key == 'c' || key == 'C') {
        randomizeCubeColors();  // Change the cube colors when 'C' is pressed
    } else if (key == 27) {
        exit(0);  // Exit the program when 'Esc' is pressed
    }
}

// Function to handle special keyboard inputs (arrow keys)
void handleSpecialKeys(int key, int x, int y) {
    if (key == GLUT_KEY_UP) {
        spinSpeed += 0.1f;  // Increase rotation speed when up arrow is pressed
    } else if (key == GLUT_KEY_DOWN) {
        if (spinSpeed > 0.1f) {
            spinSpeed -= 0.1f;  // Decrease rotation speed when down arrow is pressed
        }
    } else if (key == GLUT_KEY_RIGHT) {
        axisXDir = 0.0f; axisYDir = 1.0f; axisZDir = 0.0f;  // Rotate around the Y-axis
    } else if (key == GLUT_KEY_LEFT) {
        axisXDir = 1.0f; axisYDir = 0.0f; axisZDir = 0.0f;  // Rotate around the X-axis
    }
}

// Function to handle window resizing
void reshapeViewport(int w, int h) {
    if (h == 0) h = 1;
    float aspect = (float)w / (float)h;  // Calculate the aspect ratio
    glViewport(0, 0, w, h);  // Set the viewport
    glMatrixMode(GL_PROJECTION);  // Switch to projection matrix
    glLoadIdentity();  // Reset the projection matrix
    gluPerspective(45.0, aspect, 1.0, 100.0);  // Set up the perspective projection
    glMatrixMode(GL_MODELVIEW);  // Switch back to modelview matrix
    glLoadIdentity();  // Reset the modelview matrix
}

// Function to handle the idle state (continuously update the scene)
void idleHandler() {
    updateCubeRotation();  // Update the cube's rotation
    glutPostRedisplay();  // Trigger a redraw of the scene
}

// Initialize OpenGL settings
void initGL() {
    glEnable(GL_DEPTH_TEST);  // Enable depth testing
    glClearColor(0.0f, 0.0f, 0.0f, 1.0f);  // Set the background color to black
    setupCubeColors();  // Set initial cube colors
    setupSceneLighting();  // Set up scene lighting
    glEnable(GL_COLOR_MATERIAL);  // Enable color material properties
    glColorMaterial(GL_FRONT_AND_BACK, GL_AMBIENT_AND_DIFFUSE);  // Apply color to both sides of the cube
}

// Main function to set up GLUT and OpenGL
int main(int argc, char** argv) {
    glutInit(&argc, argv);  // Initialize GLUT
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB | GLUT_DEPTH);  // Set display mode
    glutInitWindowSize(800, 600);  // Set window size
    glutCreateWindow("3D Rotating Cube");  // Create the window with a title
    initGL();  // Initialize OpenGL settings
    glutDisplayFunc(renderScene);  // Register the renderScene function
    glutReshapeFunc(reshapeViewport);  // Register the reshapeViewport function
    glutKeyboardFunc(handleKeyboard);  // Register the keyboard function
    glutSpecialFunc(handleSpecialKeys);  // Register the special key function
    glutIdleFunc(idleHandler);  // Register the idleHandler function
    glutMainLoop();  // Enter the main event loop
    return 0;  // Exit the program
}