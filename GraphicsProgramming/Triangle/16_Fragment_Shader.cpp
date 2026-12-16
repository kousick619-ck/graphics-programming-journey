/*
PROGRAM 16 - FRAGMENT SHADER

OBJECTIVE:
Understand how a GLSL fragment shader produces
the final colour of rendered fragments.

TASKS:
1. Understand fragment shader inputs.
2. Understand the vec3 and vec4 data types.
3. Understand fragment shader outputs.
4. Receive interpolated colour from the vertex shader.
5. Produce an RGBA output colour.

NOTE:
Shader compilation and linking will be covered
in Programs 17 and 18.
*/

#include <iostream>
#include "Window.h"

int main()
{
    Window window(800, 600, "Program 16 - Fragment Shader");

    if (!window.isOpen())
        return -1;

    std::cout << "Program 16 - Fragment Shader\n";
    std::cout << "OpenGL window initialized successfully!\n";
    std::cout << "Fragment shader source: shaders/fragment.glsl\n";

    while (window.isOpen())
    {
        window.pollEvents();

        window.clear(0.1f, 0.1f, 0.1f, 1.0f);

        window.swapBuffers();
    }

    return 0;
}
