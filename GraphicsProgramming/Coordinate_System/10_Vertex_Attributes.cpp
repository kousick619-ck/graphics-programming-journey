/*
========================================================
PROGRAM 10: UNDERSTANDING VERTEX ATTRIBUTES
========================================================

PROBLEM STATEMENT:

Understand how vertex data is represented in computer
graphics and how a vertex can contain multiple attributes.

OBJECTIVES:

1. Understand what a vertex represents.
2. Understand vertex positions in 2D space.
3. Represent vertex positions using floating-point values.
4. Understand position attributes.
5. Understand colour attributes.
6. Store multiple vertex attributes in an array.
7. Understand how vertex data is organised before
   being transferred to GPU memory.

CONCEPTS:

- Vertex
- Vertex Attributes
- Position
- Colour
- Floating-point data
- Vertex data layout
- Arrays
- GPU data representation

========================================================
*/

#include <iostream>

struct Vertex{ 
	float x;
	float y;
	float r;
	float g;
	float b;
};

int main()
{
    Vertex vertices[3] = {
        { 0.3f,  0.5f, 1.0f, 0.0f, 0.0f },
        { -0.3f, -0.3f, 0.0f, 1.0f, 0.0f },
        { 0.3f, -0.3f, 0.0f, 0.0f, 1.0f }
    };

    std::cout << "VERTEX ATTRIBUTE ANALYSIS\n\n";

    for (int i = 0; i < 3; i++)
    {
        std::cout << "Vertex " << i + 1 << '\n';

        std::cout << "Position: ("
            << vertices[i].x << ", "
            << vertices[i].y << ")\n";

        std::cout << "Colour: ("
            << vertices[i].r << ", "
            << vertices[i].g << ", "
            << vertices[i].b << ")\n\n";
    }


	return 0;
}


