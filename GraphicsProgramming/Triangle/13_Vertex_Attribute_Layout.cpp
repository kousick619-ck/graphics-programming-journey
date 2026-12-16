/*
========================================================
PROGRAM 13: VERTEX ATTRIBUTE LAYOUT
========================================================

PROBLEM STATEMENT:

Write an OpenGL program to configure vertex attributes
using glVertexAttribPointer() and associate vertex
position and colour data with the currently bound VAO.

OBJECTIVES:

1. Define a Vertex structure containing position and colour.
2. Create an array containing three vertices.
3. Initialise an OpenGL window using the Window class.
4. Generate and bind a VAO.
5. Generate and bind a VBO.
6. Upload vertex data using glBufferData().
7. Configure the position attribute using glVertexAttribPointer().
8. Configure the colour attribute using glVertexAttribPointer().
9. Enable vertex attributes using glEnableVertexAttribArray().
10. Understand stride and offset.
11. Clean up the VAO and VBO.

CONCEPTS:

- Vertex Attribute Layout
- glVertexAttribPointer()
- glEnableVertexAttribArray()
- Stride
- Offset
- sizeof()
- offsetof()
- GL_FLOAT
- GL_FALSE
- VAO and VBO

========================================================
*/

#include <iostream>
#include <cstddef>
#include "Window.h"


//vertex structure
struct Vertex
{
	float x, y;
	float r, g, b;
};

int main()
{
	//step 1:Define the vertices

	Vertex vertices[3] = {
		{ 0.3f,  0.5f, 1.0f, 0.0f, 0.0f },
		{ -0.3f, -0.3f, 0.0f, 1.0f, 0.0f },
		{ 0.3f, -0.3f, 0.0f, 0.0f, 1.0f }
	};

	//step 2:Create OpenGL window

	Window window(800, 600, "Program 13 Vertex Attributes");

	if (!window.isOpen())
		return -1;

	unsigned int VAO = 0;
	unsigned int VBO = 0;

	//step 3:Genrate and Bind VAO
	glGenVertexArrays(1, &VAO);
	glBindVertexArray(VAO);

	//step 4:Genrate and Bind VBO
	glGenBuffers(1, &VBO);
	glBindBuffer(GL_ARRAY_BUFFER, VBO);


	//step 5:Upload Vertex data
	glBufferData(
		GL_ARRAY_BUFFER,
		sizeof(vertices),
		vertices,
		GL_STATIC_DRAW
	);

	//step 6:Configure position attributes

	glVertexAttribPointer(
		0,
		2,
		GL_FLOAT,
		GL_FALSE,
		sizeof(Vertex),
		(void*)offsetof(Vertex, x)

	);

	glEnableVertexAttribArray(0);


	//step 7:configure colour attributes

	glVertexAttribPointer(
		1,
		3,
		GL_FLOAT,
		GL_FALSE,
		sizeof(Vertex),
		(void*)offsetof(Vertex, r)
      );


	glEnableVertexAttribArray(1);

	//step 8:Display vertex Layout information

	std::cout << "VERTEX ATTRIBUTE LAYOUT \n\n";

	std::cout << "Vertex size: "
		<< sizeof(Vertex) << " bytes\n";
	std::cout << "Total Buffer size: "
		<< sizeof(vertices) << " bytes\n";
	
	std::cout << "Position location: 0\n";
	std::cout << "Postion components: 2\n";
	std::cout << "Postion Offset: "
		<< offsetof(Vertex, x) << " bytes\n\n";

	std::cout << "Colour location: 1\n";
	std::cout << "Colour components: 3\n";
	std::cout << "Colour Offset: "
		<< offsetof(Vertex, r) << " bytes\n\n";

	// Step 9: Rendering loop
	while (window.isOpen())
	{
		window.pollEvents();

	    window.clear(0.1f, 0.1f, 0.15f, 1.0f);

		window.swapBuffers();
	}

	// step 10: clean up
	glBindVertexArray(0);
	glBindBuffer(GL_ARRAY_BUFFER, 0);


	glDeleteBuffers(1, &VBO);
	glDeleteVertexArrays(1, &VAO);


	std::cout << "VAO and VBO deleted sucessfully! \n";


	return 0;



}