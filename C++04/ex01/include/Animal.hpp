/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 15:58:51 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/18 21:56:27 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
# define ANIMAL_HPP

# include <iostream>
# include <string>

class Brain;

class Animal
{
	protected:
		std::string type;

	public:
		Animal();
		Animal(const Animal &other);
		virtual ~Animal();
		Animal	&operator=(const Animal &other);

	virtual void	makeSound(void) const;
	std::string		getType(void) const;
	void			setType(std::string type);
};

#endif