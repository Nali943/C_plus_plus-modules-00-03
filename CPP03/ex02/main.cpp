/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idjakovi <idjakovi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/02 12:51:45 by idjakovi          #+#    #+#             */
/*   Updated: 2025/08/01 17:24:50 by idjakovi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main() {
    ScavTrap scav("Scavy");
    FragTrap frag("Fragy");

    scav.attack("Target");
    scav.takeDamage(30);
    scav.beRepaired(20);
    scav.guardGate();

    frag.attack("Target 2");
    frag.takeDamage(30);
    frag.beRepaired(20);
    frag.highFivesGuys();


    return 0;
}
