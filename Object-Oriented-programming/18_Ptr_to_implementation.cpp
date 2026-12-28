/**
 * @file
 * @brief Object-oriented C++ example for ptr to implementation.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include "18_pimp.hpp"
using namespace std;

// pointer to implementation (pImpl) design pattern
// it is a good way to hide implementation details and reduce compilation dependencies for the client

class Person::pImplPerson {
    public:
        string m_name;
        string m_strength;
        string m_speed;
};

Person::Person(string s) {
    pImpl = std::unique_ptr<pImplPerson>(new pImplPerson);
    pImpl->m_name = s;
    pImpl->m_strength = "n/a";
    pImpl->m_speed = "n/a";
}

string Person::get_attribute() {
    return "Name: " + pImpl->m_name + ", Strength: " + pImpl->m_strength + ", Speed: " + pImpl->m_speed;
}
