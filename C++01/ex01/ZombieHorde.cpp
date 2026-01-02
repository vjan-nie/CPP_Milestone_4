/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 12:17:41 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/09 13:01:57 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie	*zombieHorde(int N, std::string name)
{
	Zombie	*horde;
	int		i;

	if (N <= 0)
		return (NULL);

	horde = new Zombie[N];
	if (!horde)
	{
		std::cout << "ERROR: memory allocation failed \n";
		return (NULL);
	}

	for (i = 0; i < N; i ++)
		horde[i].put_name(name);
	
	return (horde);
}
