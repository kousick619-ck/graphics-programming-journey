#include <iostream>
#include <glad/gl.h>
#include <GLFW/glfw3.h>

int main() {
	// 1. Initialise GLFW
	if (glfwInit() == GLFW_FALSE)
	{
		std::cout << "Failed to intialise GLFW! \n";
		return -1;
	}
	std::cout << "GLFW is intialised sucessfully! \n";

	// 2. Request OpenGL 3.3 Core Profile
	glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
	glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
	glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);


	// 3. Create window
	GLFWwindow* window = glfwCreateWindow(
		1280,
		720,
		"Program 05 - Double Buffering",
		nullptr,
		nullptr
	);

	if (window == nullptr) {
		std::cout << "Failed to create window! \n";
		glfwTerminate();
		return -1;
	}

	// 4. Make context current
	glfwMakeContextCurrent(window);

	// 5. Initialise GLAD
	if (!gladLoadGL(glfwGetProcAddress)) {
		std::cout << "Failed to initialise GLAD! \n";
		glfwDestroyWindow(window);
		glfwTerminate();
		return -1;
	}
	// 6. Enable VSync
	glfwSwapInterval(1);

	// 7. Colour switching variables
	bool isred = true;
	double Lastswitchtime = glfwGetTime();

	// 8. Main rendering loop
	while (!glfwWindowShouldClose(window)) {
		glfwPollEvents();
		double currentTime = glfwGetTime();


		// Switch colour every second
		if (currentTime - Lastswitchtime >= 1.0)
		{
			isred = !isred;
			Lastswitchtime = currentTime;
        }
		// Select colour
		if (isred)
		{
			glClearColor(1.0f, 0.0f, 0.0f, 1.0f);
		}
		else
		{
			glClearColor(0.0f, 0.0f, 1.0f, 1.0f);
		}

		// Clear the back buffer
		glClear(GL_COLOR_BUFFER_BIT);

		// Present the completed frame
		glfwSwapBuffers(window);
	}
	
	// 9. Cleanup
	glfwDestroyWindow(window);
	glfwTerminate();

	return 0;

	
}