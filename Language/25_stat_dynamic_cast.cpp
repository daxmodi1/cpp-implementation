/**
 * @file
 * @brief C++ language example covering stat dynamic cast.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
// static cast conversion -> it is used to convert one type to another type in compile time
// dynamic cast conversion -> it is used to convert one type to another type in runtime -> used with references and pointers -> it is used to check the validity of the conversion at runtime

// Avoid casting Where possible, prefer dynamic_cast
// if you must, so you can check at runtime the saftey on the cast
// unless if u really need performance then use static cast :)

// RTTI -> Run Time Type Information -> it is used to check the validity of the conversion at runtime -> it is used with dynamic cast conversion


struct Base {
    int basedata{1};
    Base() { basedata = 11; }
    virtual void Do() {
        std::cout << "Base :: Do()" << basedata << std::endl;
    }
};

struct Derived : public Base {
    int deriveddata{2};
    Derived() { deriveddata = 22; }
    void Do() override {
        std::cout << "Derived :: Do()" << deriveddata << std::endl;
    }
};

struct Unrelated {
    float unrelateddata{3.14f};
    Unrelated() { unrelateddata = 33.1414f; }
    virtual void Do() {
        std::cout << "Unrelated :: Do()" << unrelateddata << std::endl;
    }
};

int main()
{

    float f {3.14f};
    int i = static_cast<int>(f); // static cast conversion
    std::cout << i << std::endl;


    Derived d;
    Base b;
    d.Do();
    b.Do();
    // treat D as the base class and call the Do() function of the base class
    (static_cast<Base>(d)).Do();
    // (static_cast<Derived>(b)).Do(); // this will cause undefined behavior because we are trying to convert a base class object to a derived class object

/*
    Base* p = new Base;
    Derived* q = new Derived;
    // to do this we need vtable in the base class and we need to use dynamic cast conversion
    static_cast<Derived*>(p)->Do();
    q->Do();
*/
 
    Base* p = new Base;
    // if here new Derived was written that means that the given type is a complete type so dynamic cast would actully work on this 
    Derived* q = new Derived;

    // this is not allowd to do
    if(dynamic_cast<Derived*>(p)) {
        std::cout << "p can be converted to Derived*" << std::endl;
    }

    if(dynamic_cast<Base*>(q)) {
        std::cout << "q can be converted to Base*" << std::endl;
    }

    // this will work
    if(static_cast<Derived*>(p)) {
        static_cast<Derived*>(p)->Do();
    }



    // we can also use the const cast to remove the const from the actual const variable 
    const int a = 4;
    int* ptr = const_cast<int*>(&a);

    *ptr = 3;
    std::cout << &ptr << std::endl;
    std::cout << *ptr << std::endl;
    return 0;
}      
