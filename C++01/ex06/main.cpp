/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 21:15:25 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/16 18:57:27 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

int	main(int argc, char **argv)
{
	Harl		harl;
	
	if (argc != 2)
	{
		std::cout << "Usage: ./harl DEBUG/INFO/WARNING/ERROR" << std::endl;
		return (1);
	}

	harl.complain(argv[1]);

	return (0);
}
