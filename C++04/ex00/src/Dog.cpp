/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 20:52:58 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/18 21:27:57 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() : Animal()
{
	Animal::setType("Dog");
	std::cout << "Dog default constructor called." << std::endl;
}

Dog::~Dog()
{
	std::cout << "Dog default destructor called." << std::endl;
}

Dog::Dog(const Dog &other) : Animal()
{
	*this = other;
	std::cout << "Dog copy constructor called." << std::endl;
}

Dog	&Dog::operator=(const Dog &other)
{
	if (this != &other)
		this->type = other.type;
	return (*this);
}

void	Dog::makeSound(void) const
{

	std::cout << "Whooof! Whoof!" << std::endl;
}
