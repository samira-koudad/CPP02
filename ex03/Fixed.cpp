#include <iostream>
#include <cmath>
#include "Fixed.hpp"

// ===== Constructeurs / Destructeur =====

Fixed::Fixed(void) : _rawBits(0) {}

Fixed::Fixed(const int value) : _rawBits(value << _fractionalBits) {}

Fixed::Fixed(const float value) : _rawBits(roundf(value * (1 << _fractionalBits))) {}

Fixed::Fixed(const Fixed& other)
{
	*this = other;
}

Fixed& Fixed::operator=(const Fixed& other)
{
	if (this != &other)
		this->_rawBits = other._rawBits;
	return (*this);
}

Fixed::~Fixed(void) {}

// ===== Accesseurs =====

int Fixed::getRawBits(void) const
{
	return (this->_rawBits);
}

void Fixed::setRawBits(int const raw)
{
	this->_rawBits = raw;
}

float Fixed::toFloat(void) const
{
	return (static_cast<float>(this->_rawBits) / (1 << _fractionalBits));
}

int Fixed::toInt(void) const
{
	return (this->_rawBits >> _fractionalBits);
}

// ===== Operateurs de comparaison =====

bool Fixed::operator>(const Fixed& other) const
{
	return (this->_rawBits > other._rawBits);
}

bool Fixed::operator<(const Fixed& other) const
{
	return (this->_rawBits < other._rawBits);
}

bool Fixed::operator>=(const Fixed& other) const
{
	return (this->_rawBits >= other._rawBits);
}

bool Fixed::operator<=(const Fixed& other) const
{
	return (this->_rawBits <= other._rawBits);
}

bool Fixed::operator==(const Fixed& other) const
{
	return (this->_rawBits == other._rawBits);
}

bool Fixed::operator!=(const Fixed& other) const
{
	return (this->_rawBits != other._rawBits);
}

// ===== Operateurs arithmetiques =====
// Note : pour + et -, on additionne les raw directement.
// Pour * et /, on doit compenser le decalage (2^8 = 256).

Fixed Fixed::operator+(const Fixed& other) const
{
	Fixed result;
	result.setRawBits(this->_rawBits + other._rawBits);
	return (result);
}

Fixed Fixed::operator-(const Fixed& other) const
{
	Fixed result;
	result.setRawBits(this->_rawBits - other._rawBits);
	return (result);
}

Fixed Fixed::operator*(const Fixed& other) const
{
	Fixed result;
	result.setRawBits((this->_rawBits * other._rawBits) >> _fractionalBits);
	return (result);
}

Fixed Fixed::operator/(const Fixed& other) const
{
	Fixed result;
	result.setRawBits((this->_rawBits << _fractionalBits) / other._rawBits);
	return (result);
}

// ===== Incrementation / Decrementation =====
// L'epsilon est 1 (le plus petit raw representable)

Fixed& Fixed::operator++(void)
{
	this->_rawBits += 1;
	return (*this);
}

Fixed Fixed::operator++(int)
{
	Fixed tmp(*this);
	this->_rawBits += 1;
	return (tmp);
}

Fixed& Fixed::operator--(void)
{
	this->_rawBits -= 1;
	return (*this);
}

Fixed Fixed::operator--(int)
{
	Fixed tmp(*this);
	this->_rawBits -= 1;
	return (tmp);
}

// ===== Fonctions statiques min/max =====

Fixed& Fixed::min(Fixed& a, Fixed& b)
{
	return (a < b ? a : b);
}

const Fixed& Fixed::min(const Fixed& a, const Fixed& b)
{
	return (a < b ? a : b);
}

Fixed& Fixed::max(Fixed& a, Fixed& b)
{
	return (a > b ? a : b);
}

const Fixed& Fixed::max(const Fixed& a, const Fixed& b)
{
	return (a > b ? a : b);
}

// ===== Operateur de flux =====

std::ostream& operator<<(std::ostream& os, const Fixed& fixed)
{
	os << fixed.toFloat();
	return (os);
}
