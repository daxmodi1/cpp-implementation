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

