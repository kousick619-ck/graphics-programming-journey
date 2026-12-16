/*
========================================================
PROGRAM 09: TRIANGLE GEOMETRY VALIDATOR
========================================================

PROBLEM STATEMENT:

Write a C++ program that accepts three 2D vertices
from the user and performs geometric analysis.

REQUIREMENTS:

1. Define a Point structure with X and Y coordinates.
2. Store three vertices using an array of structures.
3. Accept coordinates from the user.
4. Validate whether each vertex is inside or outside NDC.
5. Count inside and outside vertices.
6. Find minimum and maximum X and Y coordinates.
7. Detect duplicate vertices.
8. Calculate the triangle's area.
9. Determine whether the triangle is valid or degenerate.
10. Handle invalid and non-finite inputs.
11. Display the complete geometric analysis.

CONCEPTS USED:

- Structures
- Arrays
- Functions
- Loops
- Conditional Statements
- Logical Operators
- References and Const
- Boolean Values
- Input Validation
- Floating-Point Precision
- 2D Geometry

========================================================
*/
 
#include <iostream>
#include <cmath>
#include <limits>


struct Point
{
	double x;
	double y;
};

bool isInsideNDC(const Point&p)
{
	return p.x >= -1.0 && p.x <= 1.0 &&
		p.y >= -1.0 && p.y <= 1.0;
}

bool IsDuplicate(const Point& a, const Point& b)
{
	return a.x == b.x && a.y == b.y;

}

double calculateArea(
	const Point& a,
	const Point& b,
	const Point& c)
{
	return 0.5 * std::abs(
		a.x * (b.y - c.y) +
		b.x * (c.y - a.y) +
		c.x * (a.y - b.y)
	);
}

int main()
{
	Point vertices[3];

	std::cout << "TRIANGLE GEOMETRY VALIDATOR\n\n";

	// Step 1: Read coordinates
	for (int i = 0; i < 3; i++)
	{
		std::cout << "Enter X and Y for vertex "
			<< i + 1 << ": ";
		if (!(std::cin >> vertices[i].x >> vertices[i].y))
		{
			std::cerr << "Error: Invalid coordinate input. \n";
			return 1;
		}

		if (!std::isfinite(vertices[i].x) ||
			!std::isfinite(vertices[i].y))
		{
			std::cerr << "Error: Coordinates must be finite. \n";
			return 1;
		}
	}
	int insideCount = 0;
	int outsideCount = 0;

	double minX = vertices[0].x;
	double maxX = vertices[0].y;
	double minY = vertices[0].x;
	double maxY = vertices[0].y;


	// Step 2: Validate coordinates and find bounds
	std::cout << "\nVERTEX ANALYSIS\n";

	for (int i = 0; i < 3; i++)
	{
		std::cout << "vertex" << i + 1 << ": ("
			<< vertices[i].x << ","
			<< vertices[i].y << ") ";

		if (isInsideNDC(vertices[i]))
		{
			std::cout << "Inside NDC\n";
			insideCount++;
		}
		else
		{
			std::cout << "Outside NDC\n";
			outsideCount++;
		}
		if (vertices[i].x < minX)
			minX = vertices[i].x;
		if (vertices[i].x < maxX)
			maxX = vertices[i].x;
		if (vertices[i].y < minY)
			minY = vertices[i].y;
		if (vertices[i].y < maxY)
			maxY = vertices[i].y;
	}
	// Step 3: Check duplicate vertices

	bool duplicate =
		IsDuplicate(vertices[0], vertices[1]) ||
		IsDuplicate(vertices[1], vertices[2]) ||
		IsDuplicate(vertices[0], vertices[2]);

	// Step 4: Calculate triangle area
	double area = calculateArea(
		vertices[0],
		vertices[1],
		vertices[2]
	);

	const double EPISLON = 1e-12;
	bool validTriangle = !duplicate && area > EPISLON;

	// Step 5: Final reporty:
	std::cout << "\nFinal Report\n";

	std::cout << "Inside NDC: " << insideCount << "\n";
	std::cout << "Outside NDC: " << outsideCount << "\n";

	std::cout << "Minimum X: " << minX << '\n';
	std::cout << "Maximum X: " << maxX << '\n';
	std::cout << "Minimum Y: " << minY << '\n';
	std::cout << "Maximum Y: " << maxY << '\n';

	std::cout << "Triangle area: " << area << '\n';
    
	if (validTriangle)
		std::cout << "Triangle area: " << area << '\n';
	else
		std::cout << "Triangle: Degenerate or invalid \n";

	return 0;

}
