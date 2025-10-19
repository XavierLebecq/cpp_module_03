/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 19:33:00 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/19 21:38:09 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

int	main(void)
{
	ClapTrap test("Coucou");
	test.attack("Inox");
	test.takeDamage(5);
	test.beRepaired(5);
	ScavTrap test2("Kikoo");
	return (0);
}
