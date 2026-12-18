#include <iostream>
#include "../includes/Point.hpp"

bool bsp(Point const a, Point const b, Point const c, Point const point);

int main(void)
{
	Point a(0.0f, 0.0f);
	Point b(10.0f, 0.0f);
	Point c(0.0f, 10.0f);

	Point p1_inside(2.0f, 2.0f);
	Point p2_outside(10.0f, 10.0f);
	Point p3_edge(5.0f, 0.0f);
	Point p4_vertex(0.0f, 0.0f);
	std::cout << "Triangle : A(0,0) | B(10,0) | C(0,10)\n" << std::endl;
	if (bsp(a, b, c, p1_inside))
		std::cout << "In" << std::endl;
	else
		std::cout << "Out" << std::endl;

	if (bsp(a, b, c, p2_outside))
		std::cout << "Out" << std::endl;
	else
		std::cout << "Out" << std::endl;

	if (bsp(a, b, c, p3_edge))
		std::cout << "In" << std::endl;
	else
		std::cout << "Out" << std::endl;

	if (bsp(a, b, c, p4_vertex))
		std::cout << "In" << std::endl;
	else
		std::cout << "Out" << std::endl;

	return 0;
}