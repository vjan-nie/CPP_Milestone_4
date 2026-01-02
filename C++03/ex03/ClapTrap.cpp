/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 18:33:20 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/18 12:39:59 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap()
{
	std::cout << "Default constructor called." << std::endl;
}

ClapTrap::ClapTrap(std::string name) : _name(name), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
	std::cout << "ClapTrap " << _name << "'s constructor called." << std::endl;
}

ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrap " << _name << " has been destroyed." << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &other)
{
	std::cout << "ClapTrap copy constructor called" << std::endl;
	*this = other;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &other)
{
	if (this != &other)
	{
		this->_name = other._name;
		this->_hitPoints = other._hitPoints;
		this->_energyPoints = other._energyPoints;
		this->_attackDamage = other._attackDamage;
	}
	return (*this);
}

void ClapTrap::attack(const std::string& target)
{
	if (this->_hitPoints > 0 && this->_energyPoints > 0)
	{
		std::cout << _name << " attacks " << target
		<< " causing " << _attackDamage << " points of damage!"  << std::endl;
		_energyPoints --;
		return ;
	}
	if (_hitPoints == 0)
	{
		std::cout << this->_name << " is out of combat..." << std::endl;
		return ;
	}
	if (_energyPoints == 0)
	{
		std::cout << this->_name << " has no energy points left..." << std::endl;
		return ;
	}
}

void ClapTrap::takeDamage(unsigned int amount)
{
	if (this->_hitPoints == 0)
	{
		std::cout << this->_name << " is already out of combat..." << std::endl;
		return ;
	}
	if (this->_hitPoints > amount)
	{
		_hitPoints -= amount;
		std::cout << _name << " takes " << amount
		<< " points of damage!" << std::endl;
	}
	else
	{
		_hitPoints = 0;
		std::cout << _name << " takes " << amount
		<< " points of damage... and is out of combat..." << std::endl;
	}
}

void ClapTrap::beRepaired(unsigned int amount)
{
	if (this->_hitPoints == 0)
	{
		std::cout << this->_name << " is out of combat..." << std::endl;
		return ;
	}
	if (this->_energyPoints == 0)
	{
		std::cout << this->_name << " has no energy points left..." << std::endl;
		return ;
	}

	std::cout << _name << " repairs itself with  "
	<< amount << " points :) " << std::endl;
	
	_energyPoints --;
	_hitPoints += amount;
}
