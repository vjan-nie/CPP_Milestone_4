/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 20:52:23 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/20 08:40:56 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat() : Animal()
{
	setType("Cat");
	this->brainCat = new Brain();
	std::cout << "Cat default constructor called." << std::endl;
}

Cat::~Cat()
{
	delete this->brainCat;
	std::cout << "Cat default destructor called." << std::endl;
}

Cat::Cat(const Cat &other) : Animal(other)
{
	brainCat = new Brain(*other.brainCat); // DEEP COPY
	std::cout << "Cat copy constructor called." << std::endl;
}

Cat	&Cat::operator=(const Cat &other)
{
	if (this != &other)
	{
		this->type = other.type;
		delete brainCat;
		brainCat = new Brain(*other.brainCat); // DEEP COPY
	}
	return (*this);
}

void	Cat::makeSound(void) const
{
	std::cout << "Meeaaooww..." << std::endl;
}

Brain	*Cat::getBrain(void) const
{
	return (this->brainCat);
}
