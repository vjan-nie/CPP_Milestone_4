/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 20:57:11 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/22 22:37:52 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int main(void)
{
	std::cout << "========== SUBJECT TEST ==========" << std::endl;

	const Animal* j = new Dog();
	const Animal* i = new Cat();

	std::cout << std::endl;
	j->makeSound();
	i->makeSound();

	std::cout << std::endl;
	delete j;
	delete i;

	std::cout << "\n========== ARRAY OF ANIMALS ==========" << std::endl;

	const int size = 10;
	Animal* animals[size];

	// Mitad Dogs, mitad Cats
	for (int idx = 0; idx < size; idx++)
	{
		if (idx < size / 2)
			animals[idx] = new Dog();
		else
			animals[idx] = new Cat();
	}

	std::cout << "\n--- Deleting animals as Animal* ---" << std::endl;

	for (int idx = 0; idx < size; idx++)
		delete animals[idx];

	std::cout << "\n========== DEEP COPY TEST ==========" << std::endl;

	Cat original;
	original.getBrain()->setIdeas(1);

	Cat copy(original); // copy constructor

	std::cout << "Original idea: "
			  << original.getBrain()->getIdeas(0) << std::endl;

	std::cout << "Copy idea:     "
			  << copy.getBrain()->getIdeas(0) << std::endl;

	copy.getBrain()->setIdeas(2);

	std::cout << "\nAfter modifying copy:" << std::endl;
	std::cout << "Original idea: "
			  << original.getBrain()->getIdeas(0) << std::endl;

	std::cout << "Copy idea:     "
			  << copy.getBrain()->getIdeas(0) << std::endl;
	
	

	std::cout << "\n========== END ==========" << std::endl;

	std::cout << "\n========== NEW: Abstract ==========" << std::endl;

	{
		Animal* a = new Dog();

		delete a;
	}

	/* {
		Animal a;
	} */

	return (0);
}
