/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idjakovi <idjakovi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/02 12:51:52 by idjakovi          #+#    #+#             */
/*   Updated: 2025/07/02 17:28:47 by idjakovi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

ClapTrap::ClapTrap(const std::string& name) : name(name), hitPoints(10), energyPoints(10), attackDamage(0) {
    std::cout << "ClapTrap " << name << " created!" << std::endl;
}

ClapTrap::~ClapTrap() {
    std::cout << "ClapTrap " << name << " destroyed." << std::endl;
}

void ClapTrap::attack(const std::string& target) {
    if (ClapTrap::energyPoints <= 0)
        std::cout << ClapTrap::name << " has no energy left." << std::endl;
    else {
        ClapTrap::energyPoints--;
        std::cout << ClapTrap::name << " attacks " << target 
        << ", causing " << ClapTrap::attackDamage << " points of damage!" << std::endl;
    }
}
    
void ClapTrap::takeDamage(unsigned int amount) {
    if (ClapTrap::hitPoints - amount >= 0)
        ClapTrap::hitPoints -= amount;
    if (ClapTrap::hitPoints > 0)
        std::cout << ClapTrap::name << " took " << amount << " dmg and has now " << ClapTrap::hitPoints << " hp left." << std::endl;
    else
        std::cout << ClapTrap::name << " took " << amount << " dmg and has no hp left." << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount)
{
    if (ClapTrap::energyPoints <= 0)
        std::cout << ClapTrap::name << " has no energy left." << std::endl;
    else {
        ClapTrap::energyPoints--;
        if (ClapTrap::hitPoints > 0) {
            ClapTrap::hitPoints += amount; 
            std::cout << ClapTrap::name << " has been repaired of " << amount << " hp and has " << ClapTrap::hitPoints
            << " left." << std::endl;
        }
        else
            std::cout << ClapTrap::name << " can't be repaired." << std::endl;
    }
}
