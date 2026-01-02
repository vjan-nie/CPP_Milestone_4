/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 13:56:03 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/18 13:04:59 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap()
{

	std::cout << "Default constructor of FragTrap called." << std::endl;
}

FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
	this->_hitPoints = 100;
	this->_energyPoints = 100;
	this->_attackDamage = 30;
	std::cout << "FragTrap " << this->_name << " constructed!" << std::endl;
}

FragTrap::FragTrap(const FragTrap &other) : ClapTrap(other)
{
	*this = other;
	std::cout << "FragTrap copy constructor called" << std::endl;
}

FragTrap::~FragTrap()
{
	std::cout << "FragTrap " << _name << " has been destroyed." << std::endl;
}

// TRAP!
FragTrap& FragTrap::operator=(const FragTrap &other)
{

	if (this != &other)
		ClapTrap::operator=(other);
	return (*this);
}

void	FragTrap::highFivesGuys(void)
{

	std::cout << "FragTrap " << this->_name 
	<< " is asking for a high five: don't keep him with the hand in the air!" 
	<< std::endl;
}
