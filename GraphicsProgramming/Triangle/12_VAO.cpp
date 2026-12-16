/*
========================================================
PROGRAM 12: VERTEX ARRAY OBJECT (VAO)
========================================================

PROBLEM STATEMENT:

Write an OpenGL program that creates a Vertex Array
Object (VAO) and configures vertex attribute information
for vertex data stored in a Vertex Buffer Object (VBO).

OBJECTIVES:

1. Create three vertices containing position and colour.
2. Initialise an OpenGL window using the Window class.
3. Generate a VBO and upload vertex data.
4. Generate a VAO using glGenVertexArrays().
5. Bind the VAO using glBindVertexArray().
6. Associate vertex attributes with the VBO.
7. Understand how VAO stores vertex input configuration.
8. Unbind the VAO and VBO.
9. Delete the VAO and VBO when the program terminates.

CONCEPTS:

- Vertex Array Object
- Vertex Buffer Object
- Vertex Attributes
- Vertex Attribute Configuration
- Buffer Binding
- glGenVertexArrays()
- glBindVertexArray()
- glDeleteVertexArrays()

========================================================
*/

#include <iostream>
#include "Window.h"


struct Vertex {
	float x, y;
	float r, g, b;
};

int main()
{
    // Step 1: Define vertex data
    Vertex vertices[3] = {
        { 0.3f,  0.5f, 1.0f, 0.0f, 0.0f },
        { -0.3f, -0.3f, 0.0f, 1.0f, 0.0f },
        { 0.3f, -0.3f, 0.0f, 0.0f, 1.0f }
    };

    // Step 2: Create OpenGL window
    Window window(800, 600, "Program 12 - VAO");

    if (!window.isOpen())
        return -1;

    unsigned int VBO = 0;
    unsigned int VAO = 0;


    // Step 3: Generate VAO
    glGenVertexArrays(1, &VAO);

    // Step 4: Bind VAO
    glBindVertexArray(VAO);

    // Step 5: Generate VBO
    glGenBuffers(1, &VBO);

    // Step 6: Bind VBO
    glBindBuffer(GL_ARRAY_BUFFER, VBO);

    // Step 7: Upload vertex data
    glBufferData(
        GL_ARRAY_BUFFER,
        sizeof(vertices),
        vertices,
        GL_STATIC_DRAW
    );

    std::cout << "VAO created successfully!\n";
    std::cout << "VAO ID: " << VAO << '\n';
    std::cout << "VBO ID: " << VBO << '\n';
    std::cout << "Vertex data size: "
        << sizeof(vertices) << " bytes\n";


    // Step 8: Rendering loop
    while (window.isOpen())
    {
        window.pollEvents();

        window.clear(0.1f, 0.1f, 0.15f, 1.0f);

        window.swapBuffers();
    }

    // Step 9: Clean up
    glBindVertexArray(0);
    glBindBuffer(GL_ARRAY_BUFFER, 0);

    glDeleteBuffers(1, &VBO);
    glDeleteVertexArrays(1, &VAO);

    std::cout << "VAO and VBO deleted successfully!\n";

    return 0;
}