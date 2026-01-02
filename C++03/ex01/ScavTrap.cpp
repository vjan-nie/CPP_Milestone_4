/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 13:56:03 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/18 12:40:38 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap()
{

	std::cout << "Default constructor of ScavTrap called." << std::endl;
}

ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
	this->_hitPoints = 100;
	this->_energyPoints = 50;
	this->_attackDamage = 20;
	std::cout << "ScavTrap " << this->_name << " constructed!" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap &other) : ClapTrap(other)
{
	*this = other;
	std::cout << "ScavTrap copy constructor called" << std::endl;
}

ScavTrap::~ScavTrap()
{
	std::cout << "ScavTrap " << _name << " has been destroyed." << std::endl;
}

// TRAP!
ScavTrap& ScavTrap::operator=(const ScavTrap &other)
{

	if (this != &other)
		ClapTrap::operator=(other);
	return (*this);
}

void	ScavTrap::guardGate()
{

	std::cout << "ScavTrap " << this->_name << " is guarding the gate" << std::endl;
}

void	ScavTrap::attack(const std::string &target)
{
	if (_hitPoints == 0 || _energyPoints == 0)
	{
		std::cout << "ScavTrap " << _name << " cannot attack!" << std::endl;
		return ;
	}

	std::cout << "ScavTrap " << _name << " attacks " << target 
	<< ", causing " << _attackDamage << " points of damage!" << std::endl;
	_energyPoints--;
}
