/**
 * @file
 * @brief Object-oriented C++ example for this.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<string>

class Person
{
    public:
    std::string name;
    int age;

    Person(std::string name, int age)
    {
        this->name = name; // Using 'this' pointer to refer to the current object's member variable
        this->age = age;   // Using 'this' pointer to refer to the current object's member variable
    }

    Person* getaddress(){
        return this; // Returning the address of the current object
    }

    
    void display()
    {
        std::cout<<"Name: "<<name<<std::endl;
        std::cout<<"Age: "<<age<<std::endl;
    }
};
int main()
{
   
    return 0;
}