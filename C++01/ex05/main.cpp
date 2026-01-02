/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 21:15:25 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/11 11:52:20 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

int	main(void)
{
	Harl		harl;
	int			pacience = 15;
	std::string	line[] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	
	for (int i = 0; pacience >= 0; i++, pacience--)
	{
		harl.complain(line[i%4]);
		std::cout << "Loosing my pacience: " << pacience << std::endl;
	}

	std::cout << "SHUT UUUUUPPPP!!!!!\n";
	return (0);
}
