/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 20:52:23 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/18 21:28:04 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat() : Animal()
{
	Animal::setType("Cat");
	std::cout << "Cat default constructor called." << std::endl;
}

Cat::~Cat()
{
	std::cout << "Cat default destructor called." << std::endl;
}

Cat::Cat(const Cat &other) : Animal()
{
	*this = other;
	std::cout << "Cat copy constructor called." << std::endl;
}

Cat	&Cat::operator=(const Cat &other)
{
	if (this != &other)
		this->type = other.type;
	return (*this);
}

void	Cat::makeSound(void) const
{

	std::cout << "Meeaaooww..." << std::endl;
}
