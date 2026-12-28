/**
 * @file
 * @brief Object-oriented C++ example for virtual.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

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
    Base* b = new Derived(); // Upcasting to Base pointer
    b->memberFunc(); // Calls Base::memberFunc() due to static binding 
    delete b;
    return 0;
}
