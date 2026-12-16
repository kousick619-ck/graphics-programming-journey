#include <iostream>

struct point {
	
	float x;
	float y;

};

int main()
{
	point vertices[3] = {
		 { 0.3f,  0.2f },
		{ -0.3f,  0.2f },
		{ 0.0f,  0.5f }
	};

	std::cout << "2D Coordinate \n";

	for (int i = 0; i < 3; i++) 
	{
		
		std::cout << "Vertex " << i + 1 << ":";
		std::cout << "(" << vertices[i].x << ";"
			<< vertices[i].y << ")" << '\n';
		

	}

	return 0;
}