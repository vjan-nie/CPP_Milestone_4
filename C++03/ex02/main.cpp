/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 18:33:11 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/18 13:07:36 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "FragTrap.hpp"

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

	std::cout << "\n===== FRAGTRAP BASIC TEST =====\n" << std::endl;
	{
		FragTrap scav("Fraggy");

		scav.attack(enemy);
		scav.takeDamage(30);
		scav.beRepaired(10);
		scav.highFivesGuys();
	}

	std::cout << "\n===== POLYMORPHISM TEST =====\n" << std::endl;
	{
		ClapTrap* poly = new FragTrap("PolyFraggy");

		poly->attack(enemy);   // ClapTrap::attack() !!
		poly->attack(enemy);

		delete poly; // order! (virtual)
	}

	return (0);
}
