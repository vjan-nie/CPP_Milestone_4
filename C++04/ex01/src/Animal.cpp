/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 15:59:29 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/18 21:56:41 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal()
{
	std::cout << "Animal default constructor called." << std::endl;
}

Animal::~Animal()
{
	std::cout << "Animal default destructor called." << std::endl;
}

Animal::Animal(const Animal &other)
{
	*this = other;
	std::cout << "Animal copy constructor called." << std::endl;
}

Animal	&Animal::operator=(const Animal &other)
{
	if (this != &other)
		this->type = other.type;
	return (*this);
}

void	Animal::makeSound(void) const
{

	std::cout << "<Unknown animal sound>" << std::endl;
}

std::string	Animal::getType(void) const
{

	return (this->type);
}

void	Animal::setType(std::string type)
{

	this->type = type;
}
