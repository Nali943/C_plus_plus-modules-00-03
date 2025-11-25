/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idjakovi <idjakovi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/16 19:40:31 by idjakovi          #+#    #+#             */
/*   Updated: 2025/04/17 17:18:30 by idjakovi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>
#include "Weapon.hpp"

class HumanA {
public:
    HumanA(std::string name, Weapon& weapon);
    void attack(void);

private:
    std::string name;
    Weapon& weapon;
};
