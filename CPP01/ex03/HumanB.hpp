/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idjakovi <idjakovi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/16 19:41:32 by idjakovi          #+#    #+#             */
/*   Updated: 2025/04/17 17:18:42 by idjakovi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>
#include "Weapon.hpp"

class HumanB {
public:
    HumanB(std::string name);
    void setWeapon(Weapon& weapon);
    void attack(void);

private:
    std::string name;
    Weapon* weapon;
};
