/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/16 11:57:15 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/17 13:35:25 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

Point::Point() : x(0), y(0) {}

Point::~Point() {}

Point::Point(const float fX, const float fY) : x(fX), y(fY) {}

const Fixed	Point::getX() const 
{
	return (this->x);
}

const Fixed	Point::getY() const
{
	return (this->y);
}

Point::Point(const Point &other)  : x(other.x), y(other.y) {}

Point	&Point::operator=(const Point &other)
{
	(void)other;
	return (*this);
}
