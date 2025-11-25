/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Program.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idjakovi <idjakovi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/17 19:44:34 by idjakovi          #+#    #+#             */
/*   Updated: 2025/07/15 15:45:38 by idjakovi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>
#include <iostream>
#include <fstream>

class Program {
    public:
        Program();
        int test(void);
        int program(char **argv);
    
    private:
        std::string fileName;
        std::string line;
        
};

std::string replaceString(std::string fileStr, std::string s1, std::string s2);
