/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 16:14:02 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/19 11:33:19 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
# define CAT_HPP

# include "Animal.hpp"
# include "Brain.hpp"

class Cat : public Animal
{
	private:
		Brain *brainCat;

	public:
		Cat();
		virtual ~Cat();

		Cat(const Cat &other);
		Cat &operator=(const Cat &other);

		void	makeSound() const;
		Brain	*getBrain(void) const;
};

#endif
