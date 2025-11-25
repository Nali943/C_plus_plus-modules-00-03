/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idjakovi <idjakovi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/03 17:44:39 by idjakovi          #+#    #+#             */
/*   Updated: 2025/06/03 18:07:31 by idjakovi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>
#include <cmath>

class Fixed {
    public:
        Fixed();
        Fixed(const int n);
        Fixed(const float f);
        Fixed(const Fixed &other);
        Fixed &operator=(const Fixed &other);
        ~Fixed();
        
        float   toFloat(void) const;
        int     toInt(void) const;
        int getRawBits(void) const;
	    void setRawBits(int const raw);
    
    private:
        int  value;
        static const int nb_bits = 8;
};

std::ostream &operator<<(std::ostream &out, const Fixed &fixed);
