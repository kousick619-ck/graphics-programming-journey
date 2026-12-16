#include <iostream>

struct point {

	float x;
	float y;

};

int main()
{
	point vertices[5] = {
		 { 0.5f,  0.5f },
		{ -0.5f,  0.5f },
		{ 0.0f,  0.0f },
		{ 1.5f,  0.5f },
		{ 0.2f, -1.5f }
	};

	std::cout << "NDC Coordinate Validation" << '\n';

    for (int i = 0; i < 5; i++)
    {
        if (vertices[i].x >= -1.0f &&
            vertices[i].x <= 1.0f &&
            vertices[i].y >= -1.0f &&
            vertices[i].y <= 1.0f)
        {
            std::cout << "Point " << i + 1 << ": Inside NDC\n";
        }
        else
        {
            std::cout << "Point " << i + 1 << ": Outside NDC\n";
        }
    }

    return 0;
}

