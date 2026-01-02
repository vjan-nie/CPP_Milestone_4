/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 20:52:58 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/20 08:50:37 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() : Animal()
{
	Animal::setType("Dog");
	this->brainDog = new Brain();
	std::cout << "Dog default constructor called." << std::endl;
}

Dog::~Dog()
{
	delete this->brainDog;
	std::cout << "Dog default destructor called." << std::endl;
}

Dog::Dog(const Dog &other) : Animal()
{
	brainDog = new Brain(*other.brainDog); // DEEP COPY
	std::cout << "Dog copy constructor called." << std::endl;
}

Dog	&Dog::operator=(const Dog &other)
{
	if (this != &other)
	{
		this->type = other.type;
		delete brainDog;
		brainDog = new Brain(*other.brainDog); // DEEP COPY
	}
	return (*this);
}

void	Dog::makeSound(void) const
{
	std::cout << "Whooof! Whoof!" << std::endl;
}

Brain	*Dog::getBrain(void) const
{
	return (this->brainDog);
}
