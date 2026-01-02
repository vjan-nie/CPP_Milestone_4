/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 18:33:11 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/18 12:36:30 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int		main(void)
{
	const std::string &enemy = "Nemesis";
	ClapTrap claptrap("Hero");

	claptrap.attack(enemy);
	claptrap.takeDamage(5);
	claptrap.beRepaired(1);
	claptrap.attack(enemy);

	claptrap.attack(enemy);
	claptrap.takeDamage(8);
	claptrap.beRepaired(1);
	claptrap.attack(enemy);

	return (0);
}
