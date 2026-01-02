/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 21:45:41 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/20 08:53:33 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

Brain::Brain()
{
	setIdeas(0);
	std::cout << "Brain default constructor called" << std::endl;
}

Brain::~Brain()
{
	std::cout << "Brain destructor called" << std::endl;
}

Brain::Brain(const Brain &other)
{
	std::cout << "Brain copy constructor called" << std::endl;
	*this = other;
}

Brain	&Brain::operator=(const Brain &other)
{
	if (this != &other) {
		for (int i = 0; i < 100; i++)
		{
			this->ideas[i] = other.ideas[i];
		}
	}
	return (*this);
}

void	Brain::setIdeas(int type)
{
	std::string mainIdeas[3];

	switch (type)
	{
		case 1:
			mainIdeas[0] = "[C] Eat fish.";
			mainIdeas[1] = "[C] Sleep a lot.";
			mainIdeas[2] = "[C] Maybe play or sleep again.";
			break;

		case 2:
			mainIdeas[0] = "[D] Eat!";
			mainIdeas[1] = "[D] Maybe sleep.";
			mainIdeas[2] = "[D] Play!";
			break;

		default:
			mainIdeas[0] = "[A] Eat like an animal.";
			mainIdeas[1] = "[A] Sleep like an animal.";
			mainIdeas[2] = "[A] Play like an animal.";
			break;
	}

	for (int i = 0; i < 100; i++)
		ideas[i] = mainIdeas[i % 3];
}

const std::string	Brain::getIdeas(unsigned int i) const
{
	if (i >= 100)
	{
		std::cout << "Invalid index" << std::endl;
		return ("");
	}
	return (this->ideas[i]);
}
