/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 11:10:58 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/09 13:10:00 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int	main(void)
{
	Zombie	*horde;
	int		N = 7;
	int		i;

	horde = zombieHorde(N, "Another_one");
	if (!horde)
	{
		std::cout << "No horde\n";
		return (1);
	}

	for (i = 0; i < N; i ++)
		horde[i].announce();

	delete[] horde;

	return (0);
}