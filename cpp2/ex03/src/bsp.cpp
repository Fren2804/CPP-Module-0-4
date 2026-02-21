# include "Point.hpp"

float fabs(float num)
{
	if (num < 0)
		num = num * -1;
	return (num);
}

float area(Point const &p1, Point const &p2, Point const &p3) {
    return fabs(
        (p1.getPointX() * (p2.getPointY() - p3.getPointY()) +
         p2.getPointX() * (p3.getPointY() - p1.getPointY()) +
         p3.getPointX() * (p1.getPointY() - p2.getPointY())) / 2.0f
    );
}

bool bsp( Point const a, Point const b, Point const c, Point const point)
{
	float ABC = area(a, b, c);
    float PAB = area(point, a, b);
    float PBC = area(point, b, c);
    float PCA = area(point, c, a);

    return (PAB > 0 && PBC > 0 && PCA > 0 && fabs((PAB + PBC + PCA) - ABC) < 0.0001);
}