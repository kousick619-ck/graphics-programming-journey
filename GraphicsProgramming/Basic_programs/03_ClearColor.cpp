#include <iostream>
#include <glad/gl.h>
#include <GLFW/glfw3.h>

int main()
{
	// 1. Initialise GLFW
	if (glfwInit() == GLFW_FALSE) {
		std::cout << "Failed to initialise GLFW!\n";
		return -1;
	}

	std::cout << "GLFW initialised sucessfully!\n";

	// 2. Request OpenGL 3.3 Core Profile
	glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
	glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
	glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

	// 3. Create window
	GLFWwindow* window = glfwCreateWindow(
		1280,
		720,
		"Program 03 - Clear Colour",
		nullptr,
		nullptr
	);

	if (window == nullptr)
	{
		std::cout << "Failed to create window!\n";
		glfwTerminate();
		return -1;
	}
	std::cout << "Window created sucessfully!\n";

	// 4. Make context current
	glfwMakeContextCurrent(window);


	// 5. Initialise GLAD
	if (!gladLoadGL(glfwGetProcAddress))
	{
		std::cout << "Failed to initialise GLAD!\n";
		glfwDestroyWindow(window);
		glfwTerminate();
		return -1;
    }

	std::cout << "Initialised GLAD sucessfully!\n";

	// 6. Rendering loop

	while (!glfwWindowShouldClose(window))
	{
		// Process events
		glfwPollEvents();

		// Set background colour to red
		glClearColor(1.0f, 0.0f, 0.0f, 1.0f);

		// Clear the colour buffer
		glClear(GL_COLOR_BUFFER_BIT);

		// Present the frame
		glfwSwapBuffers(window);
	}

	// 7. Cleanup
	glfwDestroyWindow(window);
	glfwTerminate();
	
    return 0;

}
