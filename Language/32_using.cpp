/**
 * @file
 * @brief C++ language example covering using.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include <cstddef>
#include <iostream>

// A using declaration can bring a single name into scope.
// Here we qualify standard library names and use "using" for a type alias.
template<class T, std::size_t N>
class DataStructure {};

template<class T>
using Ds10 = DataStructure<T, 10>;

int main() {
    std::cout << "Hello World!" << std::endl;
    Ds10<int> ds;
    return 0;
}
