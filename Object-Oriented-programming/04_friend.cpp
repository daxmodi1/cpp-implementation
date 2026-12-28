/**
 * @file
 * @brief Object-oriented C++ example for friend.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
using namespace std;


class UDC {
    public:
        UDC(int var) : pri_var(2) {
            pri_var = var;
        }
        friend void print_private(UDC o);
    private:
        int pri_var;
    
};

void print_private(UDC o) {
    cout << o.pri_var << endl;
}

int main()
{
    UDC obj(3);
    print_private(obj);
    return 0;
}
