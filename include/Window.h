#pragma once

#include <glad/gl.h>
#include <GLFW/glfw3.h>

class Window
{
public:
	Window(int width, int height, const char* title);

	~Window();

	bool isOpen() const; 

	void pollEvents();

	void swapBuffers();

	void clear(float r, float g, float b, float a);

private:

	GLFWwindow* window = nullptr;


};

