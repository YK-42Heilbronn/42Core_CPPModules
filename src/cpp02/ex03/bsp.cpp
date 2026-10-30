#include "Point.hpp"

Fixed calculate_distance(const Point& a, const Point& b, const Point& point)
{
	Fixed part_a;
	Fixed part_b;

	part_a = (b.getX()-a.getX())*(point.getY()-a.getY());
	part_b = (b.getY()-a.getY())*(point.getX()-a.getX());
	return (part_a - part_b);
}
bool bsp( Point const a, Point const b, Point const c, Point const point)
{
	Fixed ab;
	Fixed bc;
	Fixed ca;

	ab = calculate_distance(a, b, point);
	bc = calculate_distance(b, c, point);
	ca = calculate_distance(c, a, point);

	if (ab < 0 && bc < 0 && ca < 0)
		return (true);
	if (ab > 0 && bc > 0 && ca > 0)
		return (true);
	return (false);
}
