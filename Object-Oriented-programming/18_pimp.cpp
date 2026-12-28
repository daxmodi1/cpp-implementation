/**
 * @file
 * @brief Object-oriented C++ example for pimpl.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include "18_pimp.hpp"
using namespace std;

int main()
{
    Person person("Alice");
    cout << person.get_attribute() << endl;
    return 0;
}
    