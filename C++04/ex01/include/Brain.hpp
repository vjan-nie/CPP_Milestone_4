/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 21:45:30 by vjan-nie          #+#    #+#             */
/*   Updated: 2025/12/19 13:32:35 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BRAIN_HPP
# define BRAIN_HPP

# include <iostream>
# include <string>

class Brain
{
	private:
		std::string ideas[100];

	public:
		Brain();
		~Brain();
		
		Brain(const Brain &other);
		Brain	&operator=(const Brain &other);

		const std::string	getIdeas(unsigned int i) const;
		void				setIdeas(int type);

};

#endif
