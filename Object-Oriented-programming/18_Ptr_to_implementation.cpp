/**
 * @file
 * @brief Object-oriented C++ example for ptr to implementation.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include "18_pimp.hpp"

// pointer to implementation (pImpl) design pattern
// it is a good way to hide implementation details and reduce compilation dependencies for the client

class Person::pImplPerson {
    public:
        std::string m_name;
        std::string m_strength;
        std::string m_speed;
};

Person::~Person() = default;

Person::Person(std::string s) {
    pImpl = std::unique_ptr<pImplPerson>(new pImplPerson);
    pImpl->m_name = s;
    pImpl->m_strength = "n/a";
    pImpl->m_speed = "n/a";
}

std::string Person::get_attribute() {
    return "Name: " + pImpl->m_name + ", Strength: " + pImpl->m_strength + ", Speed: " + pImpl->m_speed;
}
