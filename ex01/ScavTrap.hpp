/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 18:30:11 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/19 21:48:53 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include <string>
#include <iostream>
#include "ClapTrap.hpp"

class ScavTrap : public ClapTrap
{
	public:
		ScavTrap ();
		ScavTrap (std::string new_name);
		ScavTrap (const ScavTrap &src);
		ScavTrap&	operator=(const ScavTrap &rhs);
		~ScavTrap ();
		void	guardGate();
};
