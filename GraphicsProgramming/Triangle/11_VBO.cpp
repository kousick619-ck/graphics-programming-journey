/*
========================================================
PROGRAM 11: VERTEX BUFFER OBJECT (VBO)
========================================================

PROBLEM STATEMENT:

Write an OpenGL program that creates vertex data in C++,
generates a Vertex Buffer Object (VBO), and transfers
the vertex data from CPU memory into GPU memory.

OBJECTIVES:

1. Define vertex data containing position and colour.
2. Create an array containing three vertices.
3. Initialise a GLFW window and OpenGL context.
4. Initialise GLAD to load OpenGL functions.
5. Generate a Vertex Buffer Object using glGenBuffers().
6. Bind the VBO using glBindBuffer().
7. Transfer vertex data using glBufferData().
8. Understand how vertex data is stored in GPU memory.
9. Delete the VBO when the program terminates.

CONCEPTS:

- OpenGL
- GLFW
- GLAD
- Vertex Buffer Object
- GPU Memory
- CPU Memor
- Buffer Binding
- glGenBuffers()
- glBindBuffer()
- glBufferData()
- glDeleteBuffers()

========================================================
*/


#include <iostream>
#include "Window.h"

// Vertex structure
struct Vertex
{ 
	float x, y;
	float r, g, b;
};


int main()
{
    // Step 1: Define three vertices
    Vertex vertices[3] = {
        { 0.3f,  0.5f, 1.0f, 0.0f, 0.0f },
        { -0.3f, -0.3f, 0.0f, 1.0f, 0.0f },
        { 0.3f, -0.3f, 0.0f, 0.0f, 1.0f }
    };

    Window window(800, 600, "Program 11 - VBO");

    if (!window.isOpen())
    {
        return -1;
    }

    // Step 3: Generate Vertex Buffer Object
    unsigned int VBO = 0;

    glGenBuffers(1, &VBO);

    // Step 4: Bind the VBO
    glBindBuffer(GL_ARRAY_BUFFER, VBO);

    // Step 5: Upload vertex data to GPU buffer storage
    glBufferData(
        GL_ARRAY_BUFFER,
        sizeof(vertices),
        vertices,
        GL_STATIC_DRAW
    );

    // Step 6: Display buffer information
    std::cout << "\n================================\n";
    std::cout << "VERTEX BUFFER OBJECT ANALYSIS\n";
    std::cout << "================================\n";

    std::cout << "Number of vertices: 3\n";

    std::cout << "Floats per vertex: 5\n";

    std::cout << "Total floats: "
        << sizeof(vertices) / sizeof(float) << '\n';

    std::cout << "Total buffer size: "
        << sizeof(vertices) << " bytes\n";

    std::cout << "VBO ID: " << VBO << '\n';

    std::cout << "Vertex data uploaded successfully!\n";

    // Step 7: Rendering loop
    while (window.isOpen())
    {
        window.pollEvents();

        window.clear(0.1f, 0.1f, 0.15f, 1.0f);

        window.swapBuffers();
    }

    // Step 8: Delete VBO
    glDeleteBuffers(1, &VBO);

    std::cout << "VBO deleted successfully!\n";

    return 0;

}