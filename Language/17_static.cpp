/**
 * @file
 * @brief C++ language example covering static.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
using namespace std;

class API {
    public:
        API() {

        }
        ~API() {}
    static int MINOR;
    static int MAJOR;
    
};

// static variable in the class Exists outside of a class 
// but the scope of the static variable is limited to the class.

int API::MINOR = 0; // definition and initialization of static member

int main()
{
    int x = 0; // stack memory
    int* p = new int;  // heap memory, dynamic memory allocation
    
    static int y = 0; // static memory, persists for the lifetime of the program
    // they are allocated in the executable's data segment, and they are initialized only once, at the start of the program.

    API a;
    // a.MINOR++ // error: cannot modify a static member through an instance
    API::MINOR++; // correct way to modify a static member , static members are shared among all instances of the class, and they can be accessed using the class name.
    return 0;
}
