/**
 * @file
 * @brief C++ language example covering weak ptr.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<memory>

class A {
public:
    A() {
        std::cout << "Constructor called" << std::endl;
    }
    ~A() {
        std::cout << "Destructor called" << std::endl;
    }
};




int main()
{
    // weak pointers do not increase the reference count , non owing pointer
    std::shared_ptr<A> ptr(new A());
    std::cout << ptr.use_count() << std::endl;
    
    std::weak_ptr<A> ptr1 = ptr;
    std::cout << ptr.use_count() << std::endl; // ie same refernce count as above
    // another use of the weak pointers is to break the reference cycle
    // such as p1->p2->p3->p1 //reference cycle

    std::weak_ptr<A> p1;
    {
        std::shared_ptr<A> p2(new A());
        p1 = p2;
    }
    std::cout << p1.expired() << std::endl; // to check that object that pointer is pointing to is expired or not?
    
    return 0;
}
