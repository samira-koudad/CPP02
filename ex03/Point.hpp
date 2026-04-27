#ifndef POINT_HPP
# define POINT_HPP

#include "Fixed.hpp"

class Point
{
public:
	Point(void);
	Point(const float x, const float y);
	Point(const Point& other);
	Point& operator=(const Point& other);
	~Point(void);

	Fixed	getX(void) const;
	Fixed	getY(void) const;

private:
	const Fixed	_x;
	const Fixed	_y;
};

#endif
