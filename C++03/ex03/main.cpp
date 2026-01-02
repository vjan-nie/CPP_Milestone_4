/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 18:33:11 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/18 14:10:27 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include "DiamondTrap.hpp"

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

		poly->attack(enemy);   // llama a ScavTrap::attack() por virtual
		poly->attack(enemy);

		delete poly; // destruye correctamente: ScavTrap -> ClapTrap
	}

	std::cout << "\n===== FRAGTRAP BASIC TEST =====\n" << std::endl;
	{
		FragTrap frag("Frank");

		frag.attack(enemy);
		frag.takeDamage(20);
		frag.beRepaired(5);
		frag.highFivesGuys();
	}

	std::cout << "\n===== DIAMONDTRAP TEST =====\n" << std::endl;
	{
		DiamondTrap diamond("Diamond");

		diamond.whoAmI();

		diamond.attack(enemy);
		diamond.takeDamage(40);
		diamond.beRepaired(20);

		diamond.highFivesGuys();
		diamond.guardGate();
	}

	std::cout << "\n===== POLYMORPHISM WITH DIAMONDTRAP =====\n" << std::endl;
	{
		ClapTrap* polyDiamond = new DiamondTrap("PolyDiamond");

		polyDiamond->attack(enemy);   // debe llamar al attack correcto (ScavTrap version)
		delete polyDiamond; // destruye correctamente: DiamondTrap -> (ScavTrap , FragTrap) -> ClapTrap
	}

	return (0);
}
