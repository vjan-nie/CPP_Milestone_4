/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongWrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 21:38:00 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/18 21:38:11 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"

WrongCat::WrongCat() : WrongAnimal()
{
	WrongAnimal::setType("WrongCat");
	std::cout << "WrongCat default constructor called." << std::endl;
}

WrongCat::~WrongCat()
{
	std::cout << "WrongCat default destructor called." << std::endl;
}

WrongCat::WrongCat(const WrongCat &other) : WrongAnimal()
{
	*this = other;
	std::cout << "WrongCat copy constructor called." << std::endl;
}

WrongCat	&WrongCat::operator=(const WrongCat &other)
{
	if (this != &other)
		this->type = other.type;
	return (*this);
}

void	WrongCat::makeSound(void) const
{

	std::cout << "Meeaaooww..." << std::endl;
}
