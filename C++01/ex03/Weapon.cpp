/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 12:02:06 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/15 11:30:01 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon() : type("") {}
Weapon::Weapon(std::string new_type): type(new_type) {}
Weapon::~Weapon() {}

const std::string& Weapon::getType(void) const
{
	return (type);
}

void	Weapon::setType(std::string new_type)
{
	type = new_type;
}
