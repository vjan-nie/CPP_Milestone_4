/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 21:15:16 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/15 07:34:55 by vjan-nie         ###   ########.fr       */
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
	void    (Harl::*lvl_ptrs[4])();
	std::string levels[] = {"DEBUG", "INFO", "WARNING", "ERROR"};

	lvl_ptrs[0] = &Harl::debug;
	lvl_ptrs[1] = &Harl::info;
	lvl_ptrs[2] = &Harl::warning;
	lvl_ptrs[3] = &Harl::error;

	for (int i = 0; i < 4; i++)
	{
		if (levels[i] == level)
		{
			(this->*lvl_ptrs[i])();
			return ;
		}
	}
	std::cout << "[ Probably complaining about insignificant problems ]\n";
	return ;
}
