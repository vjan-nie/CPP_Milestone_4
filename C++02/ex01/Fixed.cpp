/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 12:27:36 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/12 13:31:40 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

const int	Fixed::fractionalBits = 8;

Fixed::Fixed()
{
	this->fixedPointNumber = 0;
	std::cout << "Default constructor called" << std::endl;
}

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}

Fixed::Fixed(const Fixed &copy)
{
	std::cout << "Copy constructor called" << std::endl;
	*this = copy;
}

Fixed&	Fixed::operator=(const Fixed &copy)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &copy)
		this->fixedPointNumber = copy.getRawBits();
	return *this;
}

Fixed::Fixed(const int fixedPointInt)
{
	std::cout << "Int constructor called" << std::endl;
	this->fixedPointNumber = fixedPointInt << this->fractionalBits;
}

Fixed::Fixed(const float fixedPointFloat)
{
	std::cout << "Float constructor called" << std::endl;
	this->fixedPointNumber = roundf(fixedPointFloat * (1 << this->fractionalBits));
}

float	Fixed::toFloat(void) const
{
	return ((float)this->fixedPointNumber / (float)(1 << this->fractionalBits));
}

int		Fixed::toInt(void) const
{
	return (this->fixedPointNumber >> this->fractionalBits);
}

int		Fixed::getRawBits(void) const
{
	return (this->fixedPointNumber);
}

void	Fixed::setRawBits(int const raw)
{
	this->fixedPointNumber = raw;
}

std::ostream	&operator<<(std::ostream &o, Fixed const &fixed)
{
	o << fixed.toFloat();
	return (o);
}
