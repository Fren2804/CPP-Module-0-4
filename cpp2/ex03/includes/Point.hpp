#ifndef POINT_HPP
# define POINT_HPP
# include "Fixed.hpp"

class Point
{
	private:
		const Fixed _x;
		const Fixed _y;
	public:
		Point();
		~Point();
		Point(float x, float y);
		Point(const Point& pointCopy);
		Point& operator=(const Point& copyPoint);
		float getPointX() const;
		float getPointY() const;
};

#endif