/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 20:57:11 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/19 11:27:34 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int		main(void)
{
	{
		const Animal* meta = new Animal();
		const Animal* j = new Dog();
		const Animal* i = new Cat();

		std::cout << std::endl;

		std::cout << j->getType() << " " << std::endl;
		std::cout << i->getType() << " " << std::endl;

		i->makeSound();
		j->makeSound();

		meta->makeSound();
		std::cout << std::endl;

		delete i; delete j; delete meta;
	}

	{
		std::cout << std::endl;
		const WrongAnimal* meta2 = new WrongAnimal();
		const WrongAnimal* k = new WrongCat();

		std::cout << std::endl;

		std::cout << k->getType() << " " << std::endl;
		k->makeSound();

		std::cout << meta2->getType() << " " << std::endl;
		meta2->makeSound();

		std::cout << std::endl;
		delete k; delete meta2;
	}
	
	return (0);
}
