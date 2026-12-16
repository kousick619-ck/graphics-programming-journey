/*
PROGRAM 14 - DRAWING MODES

OBJECTIVE:
Understand how OpenGL interprets vertex data
using different primitive drawing modes.

TASKS:
1. Create a GLFW window using the Window class.
2. Create an array containing three vertices.
3. Create and bind a VAO and VBO.
4. Upload vertex data into the VBO.
5. Configure the vertex position attribute.
6. Use glDrawArrays with different drawing modes.
7. Experiment with GL_TRIANGLES, GL_LINES and GL_POINTS.

NOTE:
Shaders are not configured yet. This program focuses
on understanding primitive drawing commands.
*/


#include <iostream>
#include <cstddef>
#include "Window.h"

struct Vertex {
	float x, y;
	float r, g, b;
};

int main()
{
	Vertex vertices[3] = {
		{ 0.3f,  0.5f, 1.0f, 0.0f, 0.0f },
		{ -0.3f, -0.3f, 0.0f, 1.0f, 0.0f },
		{ 0.3f, -0.3f, 0.0f, 0.0f, 1.0f }
	};

	Window window(800, 600, "Program 14 Drawing modes");

	if (!window.isOpen())
		return -1;

	unsigned int VAO = 0;
	unsigned int VBO = 0;

	glGenVertexArrays(1, &VAO);
	glBindVertexArray(VAO);


	glGenBuffers(1, &VBO);
	glBindBuffer(GL_ARRAY_BUFFER, VBO);


	glBufferData(
		GL_ARRAY_BUFFER,
		sizeof(vertices),
		vertices,
		GL_STATIC_DRAW
	);

	glVertexAttribPointer(
		0,
		2,
		GL_FLOAT,
		GL_FALSE,
		sizeof(Vertex),
		(void*)offsetof(Vertex, x)

	);

	glEnableVertexAttribArray(0);
		
		
	glVertexAttribPointer(
		1,
		3,
		GL_FLOAT,
		GL_FALSE,
		sizeof(Vertex),
		(void*)offsetof(Vertex, r)
	);

	glEnableVertexAttribArray(1);

	while (window.isOpen())
	{
		window.pollEvents();

		window.clear(0.1f, 0.1f, 0.1f, 1.0f);

		// Drawing command
		glDrawArrays(GL_TRIANGLES, 0, 3);

		window.swapBuffers();

	}

	glDeleteBuffers(1, &VBO);
	glDeleteVertexArrays(1, &VAO);



	std::cout << "VAO and VBO deleted sucessfully! \n";


	return 0;





}
