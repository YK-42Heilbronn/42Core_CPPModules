#ifndef POINT_HPP
#define POINT_HPP
#include "Fixed.hpp"

class Point
{
	private:
		const Fixed x;
		const Fixed y;

	public:
		// orthodox canonical form
		Point(): x(Fixed(0)), y(Fixed(0)) {};
		Point(const float _x, const float _y): x(Fixed(_x)), y(Fixed(_y)) {};
		Point(const Point& ref)
			: x(ref.getX()), y(ref.getY())
		{
		};
		Point& operator=(const Point& ref);
		~Point();

		// helpers
		const Fixed& getX() const;
		const Fixed& getY() const;

};

bool bsp( Point const a, Point const b, Point const c, Point const point);

#endif
