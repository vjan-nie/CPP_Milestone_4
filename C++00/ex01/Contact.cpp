/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 12:24:37 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/02 12:25:48 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

Contact::Contact() {}
Contact::~Contact() {}

bool	Contact::set_contact()
{
	std::cout << "\n";

	std::cout << "Enter First Name: ";
	std::getline(std::cin, first_name);
	if (first_name.empty())
		return (Contact::unset_contact());

	std::cout << "Enter Last Name: ";
	std::getline(std::cin, last_name);
	if (last_name.empty())
		return (Contact::unset_contact());

	std::cout << "Enter Nickname: ";
	std::getline(std::cin, nickname);
	if (nickname.empty())
		return (Contact::unset_contact());

	std::cout << "Enter Phone Number: ";
	std::getline(std::cin, phone_nbr);
	if (phone_nbr.empty())
		return (Contact::unset_contact());

	std::cout << "Enter Darkest Secret: ";
	std::getline(std::cin, darkest_secret);
	if (darkest_secret.empty())
		return (unset_contact());

	std::cout << "\n Contact successfully added. \n";
	return (true);
}

bool	Contact::unset_contact()
{
	std::cout << "Info cannot be empty. \n";
	first_name = "";
	last_name = "";
	nickname = "";
	phone_nbr = "";
	darkest_secret = "";

	return (false);
}

std::string	Contact::truncate_preview(std::string field)
{
	if (field.length() > 10)
		return (field.substr(0, 9) + ".");
	return (field);
}

void	Contact::display_preview(int index)
{
	if (Contact::first_name.empty())
		return ;

	std::cout << std::setw(10) << index << "|"
		<< std::setw(10) << truncate_preview(first_name) << "|"
		<< std::setw(10) << truncate_preview(last_name) << "|"
		<< std::setw(10) << truncate_preview(nickname) << "|" 
		<< "\n";

	return ;
}

bool	Contact::display_contact()
{
	std::cout << "\n";

	if (Contact::first_name.empty())
		return (false);

	std::cout << "First Name: " << first_name << "\n";
	std::cout << "Last Name: " << last_name << "\n";
	std::cout << "Nickname: " << nickname << "\n";
	std::cout << "Phone Number: " << phone_nbr << "\n";
	std::cout << "Darkest Secret: " << darkest_secret << "\n";

	return (true);
}
