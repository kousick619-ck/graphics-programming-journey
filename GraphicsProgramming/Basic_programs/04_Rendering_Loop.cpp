#include <iostream>
#include <glad/gl.h>
#include <GLFW/glfw3.h>

// Function to render one frame
void RenderFrame()
{
	// Set background colour to blue
	glClearColor(0.1f, 0.2f, 0.8f, 1.0f);

	// Clear the colour buffer
	glClear(GL_COLOR_BUFFER_BIT);
}

int main()
{
	// 1. Initialise GLFW
	if (glfwInit() == GLFW_FALSE) {
		std::cout << "Failed to initialise GLFW \n";
		return -1;
	}

	std::cout << "Initialised GLFW sucessfully \n";
	
	// 2. Request OpenGL 3.3 Core Profile
	glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
	glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
	glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);


	// 3. Create window
	GLFWwindow* window = glfwCreateWindow(
		1280,
		720,
		"Program 04 - Rendering Loop",
		nullptr,
		nullptr
	);

	if (window == nullptr) {
		std::cout << "Failed to create Window \n";
		glfwTerminate();
		return -1;
	
	}

	// 4. Make OpenGL context current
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

	// 6. Main rendering loop
	while (!glfwWindowShouldClose(window))
	{
		// A. Process events
		glfwPollEvents();

		// B. Render current frame
		RenderFrame();

		// C. Present completed frame
		glfwSwapBuffers(window);

    }
	// 7. Cleanup
	glfwDestroyWindow(window);
	glfwTerminate();
	return 0;
}
