/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idjakovi <idjakovi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/09 18:13:37 by idjakovi          #+#    #+#             */
/*   Updated: 2025/04/16 16:43:12 by idjakovi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

std::string ft_toupper(const std::string& str)
{
	std::string result;

	for (int c = 0; str[c]; c++)
		result += static_cast<char>(std::toupper(str[c]));
	return (result);
}

int	main(int argc, char **argv)
{
	if (argc == 1)
	{
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
		return(0);
	}
	
	for (int i = 1; i < argc; i++)
		std::cout << ft_toupper(argv[i]);

	std::cout << std::endl;
	return (0);
}
