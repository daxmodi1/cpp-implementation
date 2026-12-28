/**
 * @file
 * @brief Object-oriented C++ example for friend.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>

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
    std::cout << o.pri_var << std::endl;
}

int main()
{
    UDC obj(3);
    print_private(obj);
    return 0;
}
