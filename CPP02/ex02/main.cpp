/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idjakovi <idjakovi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/03 17:44:41 by idjakovi          #+#    #+#             */
/*   Updated: 2025/08/04 15:51:46 by idjakovi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Fixed.hpp"

int main( void ) {
    Fixed a;
    Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );
    std::cout << a << std::endl;
    std::cout << ++a << std::endl;
    std::cout << a << std::endl;
    std::cout << a++ << std::endl;
    std::cout << a << std::endl;
    std::cout << b << std::endl;
    std::cout << Fixed::max( a, b ) << std::endl;

    // // // === TESTS SUPPLÉMENTAIRES ===

    // Fixed c(10);
    // Fixed d(42.42f);
    // std::cout << "Comparaison : " << std::endl;
    // std::cout << "c = " << c << ", d = " << d << std::endl;
    // std::cout << "c < d: " << (c < d) << std::endl;
    // std::cout << "c > d: " << (c > d) << std::endl;
    // std::cout << "c <= d: " << (c <= d) << std::endl;
    // std::cout << "c >= d: " << (c >= d) << std::endl;
    // std::cout << "c == d: " << (c == d) << std::endl;
    // std::cout << "c != d: " << (c != d) << std::endl;

    // std::cout << "Arithmétique : " << std::endl;
    // std::cout << "c + d = " << (c + d) << std::endl;
    // std::cout << "d - c = " << (d - c) << std::endl;
    // std::cout << "c * d = " << (c * d) << std::endl;
    // std::cout << "d / c = " << (d / c) << std::endl;

    // const Fixed e(3.14f);
    // const Fixed f(2.71f);
    // std::cout << "Min et max const : " << std::endl;
    // std::cout << "min(e, f): " << Fixed::min(e, f) << std::endl;
    // std::cout << "max(e, f): " << Fixed::max(e, f) << std::endl;

    // Fixed g(42.42f);
    // std::cout << "Conversions : " << std::endl;
    // std::cout << "g = " << g << std::endl;
    // std::cout << "g.toInt() = " << g.toInt() << std::endl;
    // std::cout << "g.toFloat() = " << g.toFloat() << std::endl;

    // Fixed h;
    // std::cout << "Raw bits : " << std::endl;
    // std::cout << "h raw bits before: " << h.getRawBits() << std::endl;
    // h.setRawBits(123456);
    // std::cout << "h raw bits after: " << h.getRawBits() << std::endl;
    // std::cout << "h to float: " << h.toFloat() << std::endl;
    
    return 0;
}
