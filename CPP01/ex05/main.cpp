/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idjakovi <idjakovi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/18 18:16:22 by idjakovi          #+#    #+#             */
/*   Updated: 2025/04/18 18:51:56 by idjakovi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

// "DEBUG", "INFO", "WARNING", "ERROR"

int main(int argc, char **argv) {
    
    if(argc != 2)
        return(1);
    Harl harl;
    harl.complain(argv[1]); 
    return(0);
}
