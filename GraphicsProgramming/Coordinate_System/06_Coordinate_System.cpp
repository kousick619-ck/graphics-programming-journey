#include <iostream>

struct point {
	float x;
	float y;
	
};

int main()
{
	point A = {0.3f, 0.2f};
	point B = {-0.3f,0.2f};
	point C = { 0.0f, 0.5f };

	std::cout << "Trinagle vertices\n";
	std::cout << "Point A: " << "(" << A.x << "," << A.y << ")" << '\n';
	std::cout << "Point B: " << "(" << B.x << "," << B.y << ")" << '\n';
	std::cout << "Point C: " << "(" << C.x << "," << C.y << ")" << '\n';
	


	return 0;

	 
}