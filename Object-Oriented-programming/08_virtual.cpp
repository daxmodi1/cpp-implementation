/**
 * @file
 * @brief Object-oriented C++ example for virtual.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
using namespace std;
class Base {
public:
    Base() {
        cout << "Base constructor" << endl;
    }
    virtual ~Base() { // Make the destructor virtual to ensure proper cleanup of derived class objects
        cout << "Base destructor" << endl;
    }
    virtual void memberFunc() {
        cout << "Base: MemberFunc" << endl;
    }
};

class Derived : public Base {
public: 
    Derived() {
        cout << "Derived constructor" << endl;
    }
    ~Derived() {
        cout << "Derived destructor" << endl;
    }
    void memberFunc() override { // Override the virtual function (it is optional to use 'override' keyword)
        cout << "Derived: MemberFunc" << endl;
    }
};

int main()
{
    Base* b = new Derived(); // Upcasting to Base pointer
    b->memberFunc(); // Calls Base::memberFunc() due to static binding 
    delete b;
    return 0;
}
