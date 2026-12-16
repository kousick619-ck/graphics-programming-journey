/*
PROGRAM 15 - VERTEX SHADER

OBJECTIVE:
Understand the purpose and structure of a GLSL vertex shader.

TASKS:
1. Understand GLSL version declarations.
2. Understand vertex shader input attributes.
3. Understand layout locations.
4. Understand gl_Position.
5. Convert 2D vertex coordinates into a vec4 position.

NOTE:
This program focuses on understanding vertex shader code.
Shader compilation and linking will be covered separately.
*/

#include <iostream>
#include <cstddef>
#include "Window.h"

struct Vertex
{
	float x, y;
	float r, g, b;

};

int main() {
	Vertex vertices[3] = {
		{ 0.3f,  0.5f, 1.0f, 0.0f, 0.0f },
		{ -0.3f, -0.3f, 0.0f, 1.0f, 0.0f },
		{ 0.3f, -0.3f, 0.0f, 0.0f, 1.0f }
	};

	Window window(800, 600, "Program 15 Vertex Shader");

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

		window.swapBuffers();
	}


    glDeleteBuffers(1, &VBO);
	glDeleteVertexArrays(1, &VAO);

	return 0;




	


}
