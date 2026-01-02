/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/16 11:57:33 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/17 12:47:24 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef POINT_HPP
# define POINT_HPP

# include "Fixed.hpp"

class Point
{
	private:
		Fixed const	x;
		Fixed const	y;

	public:
		Point();
		~Point();
		Point(const float fX, const float fY);
		Point(const Point &other);
		Point &operator=(const Point &other);
		const Fixed	getX() const;
		const Fixed	getY() const;
};

bool	bsp( Point const a, Point const b, Point const c, Point const point);


#endif