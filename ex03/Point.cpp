#include "Point.hpp"

Point::Point(void) : _x(0), _y(0) {}

Point::Point(const float x, const float y) : _x(x), _y(y) {}

Point::Point(const Point& other) : _x(other._x), _y(other._y) {}

// Note : l'operateur= ne peut pas modifier _x et _y (const),
// on retourne simplement *this sans rien faire.
Point& Point::operator=(const Point& other)
{
	(void)other;
	return (*this);
}

Point::~Point(void) {}

Fixed Point::getX(void) const
{
	return (this->_x);
}

Fixed Point::getY(void) const
{
	return (this->_y);
}
