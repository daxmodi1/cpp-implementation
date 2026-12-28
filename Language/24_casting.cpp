/**
 * @file
 * @brief C++ language example covering casting.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<iomanip>

using namespace std;


class Single {
    public:
        double i;

        Single(double d) : i(d) {}
};

int main()
{
    cout << fixed;
    cout << setprecision(6);
    cout << 7 / 5 << endl; // 1
    cout << (float)7 / 5 << endl; // 1.40000
    
    int i = -2;
    unsigned int u = 1;
    
    if(i > u) cout << "huh? what the fuck?" << endl;
    // why the codition is not work 
    // because when i is cast to unsigned int, it becomes a large positive numbr
    // it takes 2's complement representation so all the bits will be flipped ie 00001 -> 111110 -> added 1 into it

    auto f = 3.14283; // it would assign double directly so to use the float we need to add f or F at end
    // also there are multiple suffix for different types 
    // such as u for unsigned, l for long ll for long long 
    cout << typeid(f).name() << endl;


    double d = 4;
    Single* s = reinterpret_cast<Single*>(&d);

    cout << s->i << endl;
    return 0;
}
