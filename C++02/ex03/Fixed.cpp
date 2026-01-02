/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 12:27:36 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/15 18:02:02 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

const int	Fixed::fractionalBits = 8;


// CONSTRUCTORS & DESTRUCTOR://///////////////////////////////////////////////////////////

Fixed::Fixed()
{
	this->fixedPointNumber = 0;
}

Fixed::~Fixed() {}

Fixed::Fixed(const Fixed &other)
{
	*this = other;
}

Fixed::Fixed(const int fixedPointInt)
{
	this->fixedPointNumber = fixedPointInt << this->fractionalBits;
}

Fixed::Fixed(const float fixedPointFloat)
{
	this->fixedPointNumber = roundf(fixedPointFloat * (1 << this->fractionalBits));
}

// COPY ASSIGNMENT OPERATOR OVERLOAD:////////////////////////////////////////////////////////

Fixed&	Fixed::operator=(const Fixed &other)
{
	if (this != &other)
		this->fixedPointNumber = other.getRawBits();
	return *this;
}

// CONVERSION://////////////////////////////////////////////////////////////////////////////

float	Fixed::toFloat(void) const
{
	return ((float)this->fixedPointNumber / (float)(1 << this->fractionalBits));
}

int		Fixed::toInt(void) const
{
	return (this->fixedPointNumber >> this->fractionalBits);
}

// GET & SET://////////////////////////////////////////////////////////////////////////////

int		Fixed::getRawBits(void) const
{
	return (this->fixedPointNumber);
}

void	Fixed::setRawBits(int const raw)
{
	this->fixedPointNumber = raw;
}

// COMPARISON: ///////////////////////////////////////////////////////////////////////////////

bool	Fixed::operator==(const Fixed &other) const
{
	return (this->getRawBits() == other.getRawBits());
}

bool	Fixed::operator!=(const Fixed &other) const
{
	return (this->getRawBits() != other.getRawBits());
}

bool	Fixed::operator<(const Fixed &other) const
{
	return (this->getRawBits() < other.getRawBits());
}

bool	Fixed::operator>(const Fixed &other) const
{
	return (this->getRawBits() > other.getRawBits());
}

bool	Fixed::operator<=(const Fixed &other) const
{
	return (this->getRawBits() <= other.getRawBits());
}

bool	Fixed::operator>=(const Fixed &other)const
{
	return (this->getRawBits() >= other.getRawBits());
}

// ARITHMETIC OPERATIONS://///////////////////////////////////////////////////////////////

Fixed	Fixed::operator+(const Fixed &other) const
{
	Fixed	result;

	result.setRawBits(this->getRawBits() + other.getRawBits());
	return (result);
}

Fixed		Fixed::operator-(const Fixed &other) const
{
	Fixed	result;

	result.setRawBits(this->getRawBits() - other.getRawBits());
	return (result);
}

Fixed		Fixed::operator*(const Fixed &other) const
{
	Fixed	result;
	long	temp;

	temp = (long) this->getRawBits() * (long)other.getRawBits();
	result.setRawBits(temp >> this->fractionalBits);
	return (result);
}

Fixed		Fixed::operator/(const Fixed &other) const
{
	Fixed	result;
	long	temp;

	temp = (long) this->getRawBits() << fractionalBits / other.getRawBits();
	result.setRawBits(temp);
	return (result);
}

// INCREMENT/DECREMENT:///////////////////////////////////////////////////////////////////

Fixed	&Fixed::operator++()
{
	this->setRawBits(this->getRawBits() + 1);
	return (*this);
}
Fixed	&Fixed::operator--()
{
	this->setRawBits(this->getRawBits() - 1);
	return (*this);
}

Fixed	Fixed::operator++(int)
{
	Fixed temp(*this);

	this->setRawBits(this->getRawBits() + 1);
	return (temp);
}

Fixed	Fixed::operator--(int)
{
	Fixed temp(*this);

	this->setRawBits(this->getRawBits() - 1);
	return (temp);
}

// MAX & MIN://////////////////////////////////////////////////////////////////////////

Fixed	&Fixed::min(Fixed &first, Fixed &second)
{
	if (first.getRawBits() < second.getRawBits())
		return (first);
	return (second);
}

Fixed	&Fixed::max(Fixed &first, Fixed &second)
{
	if (first.getRawBits() > second.getRawBits())
		return (first);
	return (second);
}

const Fixed	&Fixed::min(Fixed const &first, Fixed const &second)
{
	if (first.getRawBits() < second.getRawBits())
		return (first);
	return (second);
}

const Fixed	&Fixed::max(Fixed const &first, Fixed const &second)
{
	if (first.getRawBits() > second.getRawBits())
		return (first);
	return (second);
}

// INSERTION://///////////////////////////////////////////////////////////////////////

std::ostream	&operator<<(std::ostream &o, Fixed const &fixed)
{
	o << fixed.toFloat();
	return (o);
}
