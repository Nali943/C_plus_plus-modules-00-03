/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   replaceString.cpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idjakovi <idjakovi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/17 18:46:38 by idjakovi          #+#    #+#             */
/*   Updated: 2025/07/15 15:48:24 by idjakovi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

std::string replaceString(std::string fileStr, std::string s1, std::string s2) {
    
    if (s1.empty()) {
        std::cerr << "Error: s1 (string to replace) must not be empty." << std::endl;
        return fileStr;
    }    
    size_t pos = fileStr.find(s1);
    if (pos == std::string::npos)
        return (fileStr);
    std::string newStr = "";
    int i = 0;
    while (1) {
        newStr += fileStr.substr(i, pos - i);
        newStr += s2;
        i = pos + s1.length();
        pos = fileStr.find(s1, i);
        if (pos == std::string::npos) {
            newStr += fileStr.substr(i);
            return (newStr);
        }
    }
}
