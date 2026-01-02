/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 11:10:58 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/09 12:12:39 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int	main(void)
{
	Zombie	*untiedZombie;

	untiedZombie = newZombie("Free_zombie");
	if (!untiedZombie)
	{
		std::cout << "ERROR: Memory allocation failed\n";
		return (1);
	}
	untiedZombie->announce();
	delete untiedZombie;
	randomChump("Tied_zombie");
	return (0);
}