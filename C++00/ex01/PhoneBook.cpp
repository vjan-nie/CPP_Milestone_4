/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 12:21:55 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/02 12:32:47 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

PhoneBook::PhoneBook() : index(1) {}
PhoneBook::~PhoneBook() {}

void	PhoneBook::add_contact(void)
{
	if (index > 8)
		index = 1;
	if (!contacts[index - 1].set_contact())
	{
		std::cout << "Failed to add contact\n";
		return ;
	}
	index ++;
}

void	PhoneBook::search_contact(void)
{
	std::string	input;

	std::cout << std::setw(10) << "Index" << "|"
		<< std::setw(10) << "First Name" << "|"
		<< std::setw(10) << "Last Name" << "|"
		<< std::setw(10) << "Nickname" << "|" 
		<< "\n";

	for (int i = 0; i < 8; i++)
		contacts[i].display_preview(i + 1);

	std::cout << "\nChoose contact by index: ";
	std::getline(std::cin, input);

	if (input.length() == 1 && std::isdigit(input[0]))
	{
		int index = input[0] - '0';
		if (index >= 1 && index <= 8)
		{
			if (!contacts[index - 1].display_contact())
				std::cout << index << ": Empty slot\n";
			return ;
		}
	}
	std::cout << "Invalid index\n";
	return ;
}
