/**
 * @file
 * @brief C++ language example covering weak ptr.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;
class A {
public:
    A() {
        cout << "Constructor called" << endl;
    }
    ~A() {
        cout << "Destructor called" << endl;
    }
};




int main()
{
    // weak pointers do not increase the reference count , non owing pointer
    shared_ptr<A> ptr(new A());
    cout << ptr.use_count() << endl;
    
    weak_ptr<A> ptr1 = ptr;
    cout << ptr.use_count() << endl; // ie same refernce count as above
    // another use of the weak pointers is to break the reference cycle
    // such as p1->p2->p3->p1 //reference cycle

    weak_ptr<A> p1;
    {
        shared_ptr<A> p2(new A());
        p1 = p2;
    }
    cout << p1.expired() << endl; // to check that object that pointer is pointing to is expired or not?
    
    return 0;
}
