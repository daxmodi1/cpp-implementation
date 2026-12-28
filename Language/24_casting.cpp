/**
 * @file
 * @brief C++ language example covering casting.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iomanip>
#include<iostream>
#include<typeinfo>

class Single {
    public:
        double i;

        Single(double d) : i(d) {}
};

int main()
{
    std::cout << std::fixed;
    std::cout << std::setprecision(6);
    std::cout << 7 / 5 << std::endl; // 1
    std::cout << (float)7 / 5 << std::endl; // 1.40000
    
    int i = -2;
    unsigned int u = 1;
    
    if(i > u) std::cout << "huh? what the fuck?" << std::endl;
    // why the codition is not work 
    // because when i is cast to unsigned int, it becomes a large positive numbr
    // it takes 2's complement representation so all the bits will be flipped ie 00001 -> 111110 -> added 1 into it

    auto f = 3.14283; // it would assign double directly so to use the float we need to add f or F at end
    // also there are multiple suffix for different types 
    // such as u for unsigned, l for long ll for long long 
    std::cout << typeid(f).name() << std::endl;


    double d = 4;
    Single* s = reinterpret_cast<Single*>(&d);

    std::cout << s->i << std::endl;
    return 0;
}
