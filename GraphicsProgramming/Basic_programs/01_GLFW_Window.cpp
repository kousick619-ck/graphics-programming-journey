#include <iostream>
#include <GLFW/glfw3.h>

int main()
{
	// 1. Initialise GLFW
	if (glfwInit() == GLFW_FALSE) {
		std::cout << "Failed to initialise GLFW!\n";
		return -1;
	}

	std::cout << "GLFW intialised sucessfully!\n";

	// 2. Create a window
	GLFWwindow* window = glfwCreateWindow(
		1280,
		720,
		"Program 01 - GLFW Window",
		nullptr,
		nullptr
	);

	// 3. Check whether window creation succeeded
	if (window == nullptr) {
		std::cout << "Failed to create window!\n";
		glfwTerminate();
		return -1;
	}

	std::cout << "windows created sucessfully!\n";

	// 4. Make the window's OpenGL context current
	glfwMakeContextCurrent(window);

	// 5. Main event loop
	while (!glfwWindowShouldClose(window)) 
	{
		glfwPollEvents();
		glfwSwapBuffers(window);

	}
	// 6.Clean up
	glfwDestroyWindow(window);
	glfwTerminate();

	std::cout << "GLFW terminated sucessfully!\n";

	return 0;
}
	
	
