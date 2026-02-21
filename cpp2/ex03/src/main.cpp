# include "Point.hpp"
# include <iostream>

bool bsp( Point const a, Point const b, Point const c, Point const point);

int main(void)
{
	Point a(0, 0);
    Point b(10, 0);
    Point c(5, 10);

    //Point inside the triangle
    Point p1(5, 5);
    if (bsp(a, b, c, p1))
    {
		std::cout << "p1(5, 5) is inside" << std::endl;
	}
    else
	{
		std::cout << "p1(5, 5) is outside" << std::endl;
	}

    //Point outside the triangle
    Point p2(15, 5);
    if (bsp(a, b, c, p2))
    {
		std::cout << "p2(15, 5) is inside" << std::endl;
	}
    else
	{
		std::cout << "p2(15, 5) is outside" << std::endl;
	}

    //In the edge
    Point p3(5, 0);
    if (bsp(a, b, c, p3))
	{
		std::cout << "p3(5, 0) is inside" << std::endl;
	}
    else
	{
		std::cout << "p3(5, 0) is outside" << std::endl;
	}

	//In the edge, but little more inside
	Point p4(5, 0.01);
    if (bsp(a, b, c, p4))
	{
		std::cout << "p4(5, 0.01) is inside" << std::endl;
	}
    else
	{
		std::cout << "p4(5, 0.01) is outside" << std::endl;
	}

	//In the vertex
    Point p5(0, 0);
    if (bsp(a, b, c, p5))
	{
		std::cout << "p5(0, 0) is inside" << std::endl;
	}
    else
	{
		std::cout << "p5(0, 0) is outside" << std::endl;
	}
        

	return (0);
}

