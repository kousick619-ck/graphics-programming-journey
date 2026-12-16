
#include "Window.h"

#include <iostream>

// Constructor
Window::Window(int width, int height, const char* title)
{
    // Initialise GLFW
    if (glfwInit() == GLFW_FALSE)
    {
        std::cout << "Failed to initialise GLFW!\n";
        return;
    }

    // Request OpenGL 3.3 Core Profile
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

    // Create GLFW window
    window = glfwCreateWindow(
        width,
        height,
        title,
        nullptr,
        nullptr
    );

    if (window == nullptr)
    {
        std::cout << "Failed to create window!\n";
        glfwTerminate();
        return;
    }

    // Make OpenGL context current
    glfwMakeContextCurrent(window);

    // Initialise GLAD
    if (!gladLoadGL(glfwGetProcAddress))
    {
        std::cout << "Failed to initialise GLAD!\n";

        glfwDestroyWindow(window);
        window = nullptr;

        glfwTerminate();
        return;
    }

    // Enable VSync
    glfwSwapInterval(1);

    std::cout << "Window initialised successfully!\n";
}

// Destructor
Window::~Window()
{
    if (window != nullptr)
    {
        glfwDestroyWindow(window);
    }

    glfwTerminate();
}

// Check whether window is open
bool Window::isOpen() const
{
    return window != nullptr &&
        !glfwWindowShouldClose(window);
}

// Process window events
void Window::pollEvents()
{
    glfwPollEvents();
}

// Present rendered frame
void Window::swapBuffers()
{
    glfwSwapBuffers(window);
}

// Clear screen with selected colour
void Window::clear(float r, float g, float b, float a)
{
    glClearColor(r, g, b, a);
    glClear(GL_COLOR_BUFFER_BIT);
}
