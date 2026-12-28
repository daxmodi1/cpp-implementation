/**
 * @file
 * @brief Object-oriented C++ example for pimpl.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include "18_pimp.hpp"

int main()
{
    Person person("Alice");
    std::cout << person.get_attribute() << std::endl;
    return 0;
}
    