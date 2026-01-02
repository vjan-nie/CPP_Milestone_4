/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsp.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/16 11:57:44 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/17 13:24:13 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

/* Binary Space Partitioning aplicado al triángulo:

Cada lado del triángulo define una línea que divide el plano en dos con un vector(x, y)
El punto debe estar en el mismo lado que el interior del triángulo para los 3 lados.

Se usa el producto cruzado escalar (cross product),
que devuelve un número que indica la orientación relativa entre los vectores.

- Lados del triángulo: AB, BC, CA
- Punto: ¿dentro o fuera?

1)
	Vector AB = B - A
	Vector AP = P - A
	cross(AB,AP)=(ABx​∗APy​)−(ABy​∗APx​)

2)
   Vector BC = C - B
   Vector BP = P - B
   cross(BC,BP)=(BCx​∗BPy​)−(BCy​∗BPx​)

3)
   Vector CA = A - C
   Vector CP = P - C
   cross(CA,CP)=(CAx​∗CPy​)−(CAy​∗CPx​)

positivo → un lado
negativo → el otro lado
cero → sobre la línea

*/

static Fixed	cross(Point const& a, Point const& b, Point const& p)
{
	Fixed ABx = b.getX() - a.getX();
	Fixed ABy = b.getY() - a.getY();

	Fixed APx = p.getX() - a.getX();
	Fixed APy = p.getY() - a.getY();

	return (ABx * APy) - (ABy * APx);
}

bool	bsp( Point const a, Point const b, Point const c, Point const point)
{
	Fixed s1 = cross(a, b, point);
	Fixed s2 = cross(b, c, point);
	Fixed s3 = cross(c, a, point);

	if (s1.getRawBits() == 0 || s2.getRawBits() == 0 || s3.getRawBits() == 0)
		return (false);

	return ((s1 > Fixed(0) && s2 > Fixed(0) && s3 > Fixed(0)) ||
			(s1 < Fixed(0) && s2 < Fixed(0) && s3 < Fixed(0)));
}
