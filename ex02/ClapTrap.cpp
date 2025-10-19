/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 18:41:16 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/19 22:47:25 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap()
{
	name = "";
	hit_points = 10;
	energy_points = 10;
	attack_damage = 0;
	std::cout << "[Clap] Constructor Called" << std::endl;
}

ClapTrap::ClapTrap(std::string new_name)
{
	name = new_name;
	hit_points = 10;
	energy_points = 10;
	attack_damage = 0;
	std::cout << "[Clap] Constructor Called (" << name << ")" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &src)
{
	name = src.name;
	hit_points = src.hit_points;
	energy_points = src.energy_points;
	attack_damage = src.attack_damage;
	std::cout << "[Clap] Constructor Copy Called (" << name << ")" << std::endl;
}

ClapTrap& ClapTrap::operator=(const ClapTrap &rhs)
{
	if (this != &rhs)
	{
		name = rhs.name;
		hit_points = rhs.hit_points;
		energy_points = rhs.energy_points;
		attack_damage = rhs.attack_damage;
		std::cout << "[Clap] Constructor Assign Called (" << name << ")" << std::endl;
	}
	return (*this);
}

ClapTrap::~ClapTrap()
{
	std::cout << "[Clap] Destructor Called" << std::endl;
}

void	ClapTrap::attack(const std::string& target)
{
	if (energy_points > 0 || hit_points > 0)
	{
		std::cout << "ClapTrap " << name << " attacks " << target << " causing " \
			<< attack_damage << " points of damage!" << std::endl;
		energy_points--;
	}
	else
		std::cout << "ClapTrap " << name << " not enough energy to attack" << std::endl;
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	hit_points -= amount;
	std::cout << "ClapTrap " << name << " lose " << amount << " hit points" << std::endl;
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	energy_points--;
	hit_points += amount;
	std::cout << "ClapTrap " << name << " repair and regains " << amount \
	<< " hit points" << std :: endl;
}
