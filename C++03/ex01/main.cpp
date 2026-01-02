/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 18:33:11 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/18 12:54:13 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int		main(void)
{
	const std::string enemy = "Nemesis";

	std::cout << "\n===== BASIC CLAPTRAP TEST =====\n" << std::endl;
	{
		ClapTrap claptrap("Hero");

		claptrap.attack(enemy);
		claptrap.takeDamage(5);
		claptrap.beRepaired(1);
		claptrap.attack(enemy);

		claptrap.attack(enemy);
		claptrap.takeDamage(8);
		claptrap.beRepaired(1);
		claptrap.attack(enemy);
	}

	std::cout << "\n===== SCAVTRAP BASIC TEST =====\n" << std::endl;
	{
		ScavTrap scav("Serena");

		scav.attack(enemy);
		scav.takeDamage(30);
		scav.beRepaired(10);
		scav.guardGate();
	}

	std::cout << "\n===== POLYMORPHISM TEST =====\n" << std::endl;
	{
		ClapTrap* poly = new ScavTrap("PolySerena");

		poly->attack(enemy);   // ScavTrap::attack()
		poly->attack(enemy);

		delete poly; // order! (virtual)
	}

	return (0);
}
