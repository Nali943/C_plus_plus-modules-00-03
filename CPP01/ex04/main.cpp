/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idjakovi <idjakovi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/17 18:18:09 by idjakovi          #+#    #+#             */
/*   Updated: 2025/07/15 15:45:46 by idjakovi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Program.hpp"

int main(int argc, char **argv) {

    if (argc != 4) {
        std::cerr << "Need 4 args." << std::endl;
        return(1);
    }
    Program Program;
    Program.program(argv);
    return(0);
}
