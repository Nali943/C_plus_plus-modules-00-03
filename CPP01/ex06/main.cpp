/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idjakovi <idjakovi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/05 15:46:26 by idjakovi          #+#    #+#             */
/*   Updated: 2025/05/05 16:04:45 by idjakovi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"
#include <cstring>

// "DEBUG", "INFO", "WARNING", "ERROR"

int getLevel(char *arg) {
    if (strcmp(arg, "DEBUG") == 0)
        return 1;
    if (strcmp(arg, "INFO") == 0)
        return 2;
    if (strcmp(arg, "WARNING") == 0)
        return 3;
    if (strcmp(arg, "ERROR") == 0)
        return 4;
    return 0;
}

int main(int argc, char **argv) {
    
    if(argc != 2)
        return(1);
    Harl harl;
    harl.complain(getLevel(argv[1])); 
    return(0);
}
