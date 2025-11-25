/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idjakovi <idjakovi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/16 18:40:13 by idjakovi          #+#    #+#             */
/*   Updated: 2025/04/16 19:02:24 by idjakovi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main() {
    int nb_zombie = 5;
    Zombie* horde = zombieHorde(nb_zombie, "Le zombie");
    for (int i = 0; i < nb_zombie; i++)
        horde[i].announce();
    delete[] horde;
    return(0);
}
