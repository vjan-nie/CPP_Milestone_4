/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 12:25:32 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/02 12:07:05 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

int	main(void)
{
	PhoneBook	phonebook;
	std::string	input;

	std::cout << "* My Awesome PhoneBook *\n";
	while (true)
	{
		std::cout << "\n" << "Enter command (ADD / SEARCH / EXIT): ";
		std::getline(std::cin, input);
		if (input.empty())
			continue ;
		std::cout << "\n";
		if (input == "ADD")
			phonebook.add_contact();
		else if (input == "SEARCH")
			phonebook.search_contact();
		else if (input == "EXIT")
			break ;
		else
			std::cout << "Invalid command\n";
	}
	return (0);
}