#include "../includes/Fixed.hpp"

#include <iostream>
int main( void )
{
    Fixed a;
    Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );
    std::cout << std::endl;
    std::cout << "/////// ICREMENTATOR ++ TESTS ///////" << std::endl;
    std::cout << std::endl;
    std::cout << a << std::endl;
    std::cout << ++a << std::endl;
    std::cout << a << std::endl;
    std::cout << a++ << std::endl;
    std::cout << a << std::endl;
    std::cout << b << std::endl;
    std::cout << "/////// TES MIN AND MAX BETWEEN A AND B ///////" << std::endl;
    std::cout << std::endl;
    std::cout << Fixed::max( a, b ) << std::endl;
    std::cout << Fixed::min( a, b ) << std::endl;
    std::cout << std::endl;
    std::cout << "/////// ICREMENTATOR -- TESTS  ///////" << std::endl;
    std::cout << a << std::endl;
    std::cout << a-- << std::endl;
    std::cout << a << std::endl;
    std::cout << --a << std::endl;
    std::cout << a << std::endl;
    std::cout << std::endl;
    std::cout << std::endl;
    std::cout << "/////// CALCUL TESTS ///////" << std::endl;
    std::cout << std::endl;
    std::cout << a + b << std::endl;
    std::cout << a - b << std::endl;
    std::cout << a * b << std::endl;
    std::cout << a / b << std::endl;
    std::cout << std::endl;
    std::cout << "/////// COMPARISON TESTS ///////" << std::endl;
    std::cout << std::endl;
    a > b ? std::cout << "a is greater than b" << std::endl : std::cout << "b is greater than a" << std::endl;
    a < b ? std::cout << "a is less than a" << std::endl : std::cout << "b is less than a" << std::endl;
    a >= b ? std::cout << "a is greater or equal than b" << std::endl : std::cout << "b is greater or equal than a" << std::endl;
    a == b ? std::cout << "a is qual than b" << std::endl : std::cout << "b is not equal than a" << std::endl;
    a != b ? std::cout << "a is not equal than b" << std::endl : std::cout << "b is equal than a" << std::endl;
    return 0;
}