/**
 * @file
 * @brief C++ language example covering inline.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;


// What is inline function in c++?
// -> a function that gets expanded at the position where it is called, rather than being called through the usual stack mechanism. it is done at compile time which improves runtime performance  

// pros:
// 1) maintains locality -> helps in improving cache performance
// 2) reduce function call overheads

// cons:
// 1) code bloat -> if the function is large and called multiple times, it can lead to large amount of codes
// 2) debugging difficulty -> since the function is expanded at compile time, it can be difficult to debug and trace the code   

inline int add(int a, int b) {
    return a + b;
}



// What are inline variables in c++?
// -> it allows us to define and initialize static member variables inside the class definition, without the need for a separate definition outside the class.

class A {
    public:
        inline static int a = 4; // c++ fobids non const static initialization of static member variables inside the class definition, but c++17 onwards, we can use inline specifier to allow this.


};

int main() {

    cout << add(2, 3) << endl; // this will be replaced with 5 at compile time
    cout << A::a << endl;

    return 0;
}