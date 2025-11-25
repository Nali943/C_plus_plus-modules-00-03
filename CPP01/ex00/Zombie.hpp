/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idjakovi <idjakovi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/16 17:17:53 by idjakovi          #+#    #+#             */
/*   Updated: 2025/04/16 17:55:07 by idjakovi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>
#include <iostream>

class Zombie {
public:
    Zombie(std::string name);
    ~Zombie();
    void announce(void);
    
private:
    std::string name;
};

Zombie* newZombie(std::string name);
void randomChump(std::string name);
