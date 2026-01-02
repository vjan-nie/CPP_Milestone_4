/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 21:15:16 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/17 10:41:34 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

Harl::Harl() {}
Harl::~Harl() {}

void Harl::debug(void)
{
	std::cout << "[ DEBUG ] I love having extra bacon for my "
	<< "7XL-double-cheese-triple-pickle-special-ketchup burger. I really do!" 
	<< std::endl;
}

void Harl::info(void)
{
	std::cout << "[ INFO ] I cannot believe adding extra bacon costs more money. "
	<< "You didn’t put enough bacon in my burger! "
	<< "If you did, I wouldn't be asking for more!" 
	<< std::endl;
}

void Harl::warning(void)
{
	std::cout << "[ WARNING ] I think I deserve to have some extra bacon for free. "
	"I've been coming for years, whereas you started working here just last month." 
	<< std::endl;
}

void Harl::error(void)
{
	std::cout << "[ ERROR ] This is unacceptable! I want to speak to the manager now." 
	<< std::endl;
}

void Harl::complain(std::string level)
{
	std::string	levels[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	int	i;

	for (i = 0; i < 4; i++)
	{
		if (levels[i] == level)
			break ;
	}

	switch (i)
	{
		case 0:
			debug();
			/* fall through */
		case 1:
			info();
			/* fall through */
		case 2:
			warning();
			/* fall through */
		case 3:
			error();
			break;
		default:
			std::cout << "[ Probably complaining about insignificant problems ]\n";
	}

	return ;
}
