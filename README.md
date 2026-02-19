3D Rotating Colored Cube

## Overview

This project presents a 3D rotating colored cube implemented using OpenGL and GLUT. It was developed as part of the Computer Graphics course (CS341) to demonstrate fundamental 3D graphics concepts including geometric transformations, lighting models, depth testing, and real-time user interaction.

The application renders a three-dimensional cube with independently colored faces and allows users to control its rotation behavior dynamically via keyboard input. The program integrates animation, lighting effects, and perspective projection to simulate a realistic 3D environment.


## Main Features 
1. 3D Cube Rotation
The cube rotates dynamically in real time. Users can adjust the rotation speed and switch the rotation axis between the X-axis and Y-axis.

2. Interactive Keyboard Controls
The program captures both regular and special keyboard inputs using GLUT to:
Control rotation speed
Change rotation axis
Pause and resume animation
Randomize cube face colors

3. Dynamic Color Randomization
Each face of the cube can be assigned a random color during runtime, demonstrating real-time manipulation of graphical properties.

4. Lighting Implementation
Basic lighting is enabled using OpenGL’s lighting system. Ambient, diffuse, and specular light components are configured to enhance depth perception and improve visual realism, giving the cube a more realistic three-dimensional appearance.

5. Depth Testing
Depth testing is enabled to ensure proper visibility handling in 3D space. This prevents rendering artifacts by correctly determining which surfaces should appear in front based on their spatial depth.

6. Perspective Projection
Perspective projection is applied to simulate a realistic camera view. This ensures that objects farther from the viewer appear smaller, creating a natural three-dimensional perspective effect.




## How It Works 

The cube is created using OpenGL primitives and drawn face by face. Each face has its own color, and surface normals are defined to support lighting calculations.

The rotation angle is continuously updated to create smooth animation. GLUT is used to handle keyboard input, allowing the user to control the cube’s behavior during runtime.

Lighting is enabled to enhance the 3D appearance of the cube, while depth testing ensures that faces are rendered correctly based on their position in space.

--------------------------------------------------------------------------------
| Key         | Function                         |
| ----------- | -------------------------------- |
| Up Arrow    | Increase rotation speed          |
| Down Arrow  | Decrease rotation speed          |
| Left Arrow  | Rotate around X-axis             |
| Right Arrow | Rotate around Y-axis             |
| Spacebar    | Pause or resume rotation         |
| C           | Change cube face colors randomly |
| ESC         | Exit the program                 |
-------------------------------------------------------------------------------


## Technologies Used 

- OpenGL – Graphics rendering API
- GLUT – Window management and input handling
- C / C++ – Core implementation language


## How to Run the Project

1. Clone the Repository

```bash
git clone https://github.com/yourusername/3d-rotating-cube.git
cd 3d-rotating-cube
```

2. Compile the Project

On macOS:
```bash
g++ main.cpp -o rotating_cube -framework OpenGL -framework GLUT
```

On Windows:
```bash
g++ main.cpp -o rotating_cube -lglut32 -lopengl32 -lglu32
```

3. Run the Program
```bash
./rotating_cube
```
