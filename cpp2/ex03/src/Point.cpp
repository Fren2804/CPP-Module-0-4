# include "Point.hpp"
# include <iostream>

Point::Point(): _x(0), _y(0)
{
	//std::cout << "Default constructor point." << std::endl;
}

Point::Point(float x, float y) : _x(x), _y(y)
{
	//std::cout << "Float constructor point." << std::endl;
}

Point::~Point()
{
	//std::cout << "Default destructor point." << std::endl;
}

Point::Point(const Point& copyPoint) : _x(copyPoint._x), _y(copyPoint._y)
{
	//std::cout << "Default copy point." << std::endl;
}

Point& Point::operator=(const Point& copyPoint)
{
	(void) copyPoint;
	return (*this);
}

float Point::getPointX() const
{
	return (_x.toFloat());
}

float Point::getPointY() const
{
	return (_y.toFloat());
}