/**
 * @file
 * @brief Implements the Student class methods and name display.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include "01_class.hpp"
#include<iostream>

Student::Student() {
    std::cout << "Constructor" << std::endl;
}

Student::~Student() {
    std::cout << "Destructor" << std::endl;
}

void Student::printName() {
    std::cout << "Name is " << m_name << std::endl;
}

