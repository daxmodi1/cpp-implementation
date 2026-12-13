/**
 * @file
 * @owner Daxil Modi (daxmodi821@gmail.com)
 * @brief Declares the Student class interface and name member.
 */

#ifndef CLASS_HPP
#define CLASS_HPP

#include<string>

class Student{
    public: 
        Student();
        ~Student();

        void printName();
    public:
        std::string m_name;

};

#endif