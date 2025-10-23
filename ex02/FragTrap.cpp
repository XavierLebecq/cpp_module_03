/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 18:41:16 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/23 17:38:42 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap()
{
	name = "";
	hit_points = 100;
	energy_points = 100;
	attack_damage = 30;
	std::cout << "[Frag] Constructor Called" << std::endl;
}

FragTrap::FragTrap(std::string new_name)
{
	name = new_name;
	hit_points = 100;
	energy_points = 100;
	attack_damage = 30;
	std::cout << "[Frag] Constructor Called (" << name << ")" << std::endl;
}

FragTrap::FragTrap(const FragTrap &src) : ClapTrap(src)
{
	std::cout << "[Frag] Constructor Copy Called (" << name << ")" << std::endl;
}

FragTrap& FragTrap::operator=(const FragTrap &rhs)
{
	if (this != &rhs)
	{
		name = rhs.name;
		hit_points = rhs.hit_points;
		energy_points = rhs.energy_points;
		attack_damage = rhs.attack_damage;
		std::cout << "[Frag] Assignment operator called (" << name << ")" << std::endl;
	}
	return (*this);
}

FragTrap::~FragTrap()
{
	std::cout << "[Frag] Destructor Called" << std::endl;
}

void	FragTrap::highFivesGuys(void)
{
	std::cout << "Can i get an high five?" << std::endl;
}
