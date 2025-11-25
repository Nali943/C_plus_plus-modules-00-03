/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   program.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idjakovi <idjakovi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/18 16:45:47 by idjakovi          #+#    #+#             */
/*   Updated: 2025/07/15 15:46:53 by idjakovi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Program.hpp"

Program::Program() {}

int Program::test(void)
{
    std::ofstream infile(Program::fileName.c_str());
    if (!infile.is_open()) {
        std::cout << "Error opening infile." << std::endl;
        return(1);
    }
    infile << "Un exemple de premiere phrase ." << std::endl;
    infile << "Voila l'exemple d'un exemple par exemple ." << std::endl;
    infile << "Derniere phrase ." << std::endl;
    infile.close();
    return(0);
}

int Program::program(char **argv) {
    
    Program::fileName = (argv[1]);
    std::ifstream infile(Program::fileName.c_str());
    if (!infile.is_open()) {
        std::cerr << "Error opening infile." << std::endl;
        return(1);
    }
    
    Program::test();
    if (infile.peek() == EOF) {
        std::cerr << "Empty infile." << std::endl;
        infile.close();
        return (2);
    }
    
    std::ofstream outfile((Program::fileName + ".replace").c_str());
    if (!outfile) {
        std::cerr << "Error opening outfile." << std::endl;
        infile.close();
        return(3);
    }

    while (std::getline(infile, Program::line)) {
        outfile << replaceString(Program::line, argv[2], argv[3]) << std::endl;
    }
    
    infile.close();
    outfile.close();
    return(0);
}
