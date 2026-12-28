/**
 * @file
 * @brief Object-oriented C++ example for vtable.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

// virtual Table (vtable) -> supports dynamic dispatcp
#include<iostream>
class Base {
public:
    Base() {
        std::cout << "Base constructor" << std::endl;
    }
    virtual ~Base() { // Make the destructor virtual to ensure proper cleanup of derived class objects
        std::cout << "Base destructor" << std::endl;
    }
    virtual void memberFunc() {
        std::cout << "Base: MemberFunc" << std::endl;
    }
};

class Derived : public Base {
public:
    Derived() {
        std::cout << "Derived constructor" << std::endl;
    }
    ~Derived() {
        std::cout << "Derived destructor" << std::endl;
    }
    void memberFunc() override { // Override the virtual function (it is optional to use 'override' keyword)
        std::cout << "Derived: MemberFunc" << std::endl;
    }
};

int main()
{
    // create a Base* pointer that can point to both Base and Derived objects i.e
    // anything that 'is-a'
    // we also have a vtbl that is created for the instance of this object
    Base* b = new Derived();
    // when we call a member function, the vtbl points to the correct function 
    b->memberFunc();
     
    delete b;
    return 0;
}
/*
In C++, runtime polymorphism is realized using virtual functions. But have you ever wondered how virtual functions work behind the scenes? The C++ language uses Vtable and Vptr to manage virtual functions.

vTable
The vTable, or Virtual Table, is a table of function pointers that is created by the compiler to support dynamic polymorphism. Whenever a class contains a virtual function, the compiler creates a Vtable for that class. Each object of the class is then provided with a hidden pointer to this table, known as Vptr.

The Vtable has one entry for each virtual function accessible by the class. These entries are pointers to the most derived function that the current object should call.
*/