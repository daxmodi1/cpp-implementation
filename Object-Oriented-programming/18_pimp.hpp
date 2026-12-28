/**
 * @file
 * @brief Object-oriented C++ example for pimpl.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#ifndef PERSON_HPP
#define PERSON_HPP

#include <string>
#include <memory>
class Person {
    public:
        Person(std::string s);
        ~Person();
        std::string get_attribute();

    private:
        struct pImplPerson;
        std::unique_ptr<pImplPerson> pImpl;
};
#endif