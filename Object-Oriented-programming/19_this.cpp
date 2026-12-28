/**
 * @file
 * @brief Object-oriented C++ example for this.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
using namespace std;

class Person
{
    public:
    string name;
    int age;

    Person(string name, int age)
    {
        this->name = name; // Using 'this' pointer to refer to the current object's member variable
        this->age = age;   // Using 'this' pointer to refer to the current object's member variable
    }

    Person* getaddress(){
        return this; // Returning the address of the current object
    }

    
    void display()
    {
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
    }
};
int main()
{
   
    return 0;
}