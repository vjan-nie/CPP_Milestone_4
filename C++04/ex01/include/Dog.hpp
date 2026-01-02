/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 16:15:13 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/19 11:34:18 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
# define DOG_HPP

# include "Animal.hpp"
# include "Brain.hpp"

class Dog : public Animal
{
	private:
		Brain *brainDog;

	public:
		Dog();
		virtual ~Dog();

		Dog(const Dog &other);
		Dog &operator=(const Dog &other);

		void	makeSound() const;
		Brain					*getBrain(void) const;
};

#endif
