/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 12:38:12 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/17 13:29:35 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

int	main( void ) 
{
	// Trangle:
	Point A(0.0f, 0.0f);
	Point B(5.0f, 0.0f);
	Point C(2.5f, 5.0f);

/* 
			       C(2.5,5)
			        *
			       / \
			      /   \
			     /     \
			    /       \
			   /         \
			  /           \
			A(0,0)-------B(5,0) 
*/

	// Points:
	Point inside(2.5f, 2.0f);
	Point outside(5.0f, 5.0f);
	Point edge(2.5f, 0.0f);

	std::cout << "Inside point: " << (bsp(A, B, C, inside) ? "In" : "Out") << std::endl;
	std::cout << "Outside point: " << (bsp(A, B, C, outside) ? "In" : "Out") << std::endl;
	std::cout << "Edge point: " << (bsp(A, B, C, edge) ? "In" : "Out") << std::endl;

	return 0;
}
