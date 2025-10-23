/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 19:33:00 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/23 17:33:19 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"
#include "ScavTrap.hpp"

int	main(void)
{
	FragTrap test("Coucou");
	test.attack("Inox");
	test.takeDamage(5);
	test.beRepaired(5);
	ScavTrap test2("Kikoo");
	test.highFivesGuys();
	return (0);
}
