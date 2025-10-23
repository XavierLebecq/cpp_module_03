/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 18:30:11 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/23 17:44:09 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include <string>
#include <iostream>
#include "ClapTrap.hpp"

class FragTrap : public ClapTrap
{
	private:
//		std::string	name;
//		int			hit_points;
//		int			energy_points;
//		int			attack_damage;	
	public:
		FragTrap ();
		FragTrap (std::string new_name);
		FragTrap (const FragTrap &src);
		FragTrap&	operator=(const FragTrap &rhs);
		~FragTrap ();
		void	highFivesGuys(void);
};
