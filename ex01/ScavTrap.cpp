/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 18:41:16 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/23 16:45:57 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

ScavTrap::ScavTrap()
{
	name = "";
	hit_points = 100;
	energy_points = 50;
	attack_damage = 20;
	std::cout << "[Scav] Constructor Called" << std::endl;
}

ScavTrap::ScavTrap(std::string new_name)
{
	name = new_name;
	hit_points = 100;
	energy_points = 50;
	attack_damage = 20;
	std::cout << "[Scav] Constructor Called (" << name << ")" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap &src) : ClapTrap(src)
{
}

ScavTrap& ScavTrap::operator=(const ScavTrap &rhs)
{
	if (this != &rhs)
	{
		name = rhs.name;
		hit_points = rhs.hit_points;
		energy_points = rhs.energy_points;
		attack_damage = rhs.attack_damage;
		std::cout << "[Scav] Constructor Assign Called (" << name << ")" << std::endl;
	}
	return (*this);
}

ScavTrap::~ScavTrap()
{
	std::cout << "[Scav] Destructor Called" << std::endl;
}

void	ScavTrap::guardGate()
{
	std::cout << "ScavTrap " << name << " is now in Gate Keeper mode." << std::endl;
}
