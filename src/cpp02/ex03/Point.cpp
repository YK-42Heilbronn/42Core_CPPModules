#include "Point.hpp"

Point& Point::operator=(const Point& ref)
{
	(void)ref;
	return (*this);
}

Point::~Point()
{
	void();
}

const Fixed& Point::getX() const
{
	return (x);
}

const Fixed& Point::getY() const
{
	return (y);
}
