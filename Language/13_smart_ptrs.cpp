/**
 * @file
 * @brief C++ language example covering smart ptrs.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<memory>
#include<utility>

// smart pointers adresses the problem of memory management in C++. They are a type of RAII (Resource Acquisition Is Initialization) that automatically manage the lifetime of dynamically allocated objects. Smart pointers ensure that memory is properly released when it is no longer needed, preventing memory leaks and dangling pointers.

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
    // dont need to manually delete the pointer, it will be automatically deleted when it goes out of scope (even gives error if we try to delete it manually)
    std::unique_ptr<A> ptr1(new A());
    std::unique_ptr<A[]> prt2(new A[5]); // for array of objects
    std::unique_ptr<A> ptr3 = std::move(ptr1); // transfer ownership of ptr1 to ptr3
    // by using factory function
    std::unique_ptr<A> ptr6 = std::make_unique<A>();

    // shared_ptr allows multiple pointers to share the ownerships of the objects.
    std::shared_ptr<A> ptr4(new A());
    {
        std::shared_ptr<A> ptr5 = ptr4; // both ptr4 and ptr5 sharer ownership of the same object
        std::cout << "Use count: " << ptr4.use_count() << std::endl; // use_count returns the number of shared_ptr instances that share ownership of the same object
    }
    std::cout <<"use count" << ptr4.use_count() << std::endl; // after ptr5 goes out of scope, the use count decreases
    return 0;
}