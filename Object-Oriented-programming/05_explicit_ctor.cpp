/**
 * @file
 * @brief Object-oriented C++ example for explicit ctor.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
using namespace std;

class udt {
    public:
    // use to stop unwanted implicit type conversions such has udt u = 4;
        explicit udt(int);
    private:
        int m_variable;
};

udt::udt(int i) {
    m_variable = i;
    cout << "m_variable" << m_variable << endl; 
}

int main()
{
    // udt u1 = 300.59454f; error
    // udt u1{200.343f}; it will raise error due to float to int
    // list initialization {} -> helps to use explicit 

    // udt u = 3; error because we have defined the constructor as the explicit keyword

    return 0;
}
 