#include <iostream>
#include <glad/gl.h>
#include <GLFW/glfw3.h>

int main() {
	// 1. Initialise GLFW
	if (glfwInit() == GLFW_FALSE)
	{
		std::cout << "Failed to initialise GLFW!\n";
		return -1;
	}

	std::cout << "Initialised GLFW Sucessfully!\n";

	// 2. Request OpenGL 3.3 Core Profile
	glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
	glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
	glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

	// 3. Create window
	GLFWwindow* window = glfwCreateWindow(
		1280,
		720,
		"program_01 - GLFW Window",
		nullptr,
		nullptr
	);

	if (window == nullptr) {
		std::cout << "Failed to create windows!\n";
		glfwTerminate();
		return -1;
	}

	// 4. Make context current
	glfwMakeContextCurrent(window);

	// 5. Initialise GLAD
	if (!gladLoadGL(glfwGetProcAddress)) {
		std::cout << "Failed to initialise GLAD!\n";
		glfwDestroyWindow(window);
		glfwTerminate();
		return -1;
			
	}

	std::cout << "Glad initialised sucessfully!\n";


	// 6. Display OpenGL information

	std::cout << "OpenGL version: " << glGetString(GL_VERSION) << "\n";

	std::cout << "OpenGl vendor: " << glGetString(GL_VENDOR) << "\n";

	// 7. Rendering loop
	while (!glfwWindowShouldClose(window))
	{
		glfwPollEvents();
		glfwSwapBuffers(window);
	}

	// 8. Cleanup
	glfwDestroyWindow(window);
	glfwTerminate();

	return 0;

}