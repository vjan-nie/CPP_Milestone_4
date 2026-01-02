/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 12:38:12 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/17 11:49:59 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

int	main( void ) 
{
	std::cout << "SUBJECT:" << std::endl;

	Fixed	a;
	Fixed const	b( Fixed( 5.05f ) * Fixed( 2 ) );

	std::cout << a << std::endl;
	std::cout << ++a << std::endl;
	std::cout << a << std::endl;
	std::cout << a++ << std::endl;
	std::cout << a << std::endl;
	std::cout << b << std::endl;
	std::cout << Fixed::max( a, b ) << std::endl;

	std::cout << "ARITHMETIC:" << std::endl;

	std::cout << "a as fixed: " << a << std::endl;
	std::cout << "a as int: " << a.toInt() << std::endl;
	std::cout << "a as float: " << a.toFloat() << std::endl;
	std::cout << "b as fixed: " << b << std::endl;
	std::cout << "b as int: " << b.toInt() << std::endl;
	std::cout << "b as float: " << b.toFloat() << std::endl;

	std::cout << "a + b = " << a + b << std::endl;
	std::cout << "a - b = " << a - b << std::endl;
	std::cout << "a * b = " << a * b << std::endl;
	std::cout << "a / b = " << a / b << std::endl;

	std::cout << "++ / -- (1 / 256 = 0.00390625):" << std::endl;
	//1 / 256 = 0.00390625
	Fixed x;

	std::cout << "x: " << x << std::endl;
	x++;
	std::cout << "x++: " << x << std::endl;
	++x;
	std::cout << "++x: " << x << std::endl;
	x--;
	std::cout << "x--: " << x << std::endl;
	--x;
	std::cout << "--x: " << x << std::endl;

	std::cout << "COMPARISONS::" << std::endl;

	Fixed c(1.5f);
	Fixed d(2.5f);

	std::cout << "c: " << c << std::endl;
	std::cout << "d: " << d << std::endl;
	std::cout << "(c < d): " << (c < d) << std::endl;
	std::cout << "(c > d): " << (c > d) << std::endl;
	std::cout << "(c == d): " << (c == d) << std::endl;
	std::cout << "(c != d): " << (c != d) << std::endl;
	
	std::cout << "MAX / MIN:" << std::endl;

	std::cout << "min(c, d): " << Fixed::min(c, d) << std::endl;
	std::cout << "max(c, d): " << Fixed::max(c, d) << std::endl;

	/* std::cout << "DIVISION BY ZERO:" << std::endl;
	Fixed e(10);
	Fixed f(0);

	std::cout << "e as fixed: " << e << std::endl;
	std::cout << "f as fixed: " << f << std::endl;
	std::cout << "e / f = " << e / f << std::endl; */

	return 0;
}
