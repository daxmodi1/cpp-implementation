/**
 * @file
 * @brief C++ language example covering funtion ptr.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<functional>
using namespace std;

// also defne the typedef for function pointer

typedef int (*op_t)(int, int);

int mul(int a, int b) { return a * b; }
int add(int a, int b) { return a + b; }

int main() {

    // function pointer using raw pointer
    int  (*op)(int,int); 
    op = mul;
    cout << "mul(2, 3) = " << op(2, 3) << endl; // 6
    op = add;
    cout << "add(2, 3) = " << op(2, 3) << endl; // 5 
    op_t op2 = mul;
    cout << "mul(2, 3) = " << op2(2, 3) << endl; // 6

    // function pointer using std::function
    function<int(int,int)> op3 = add;
    cout << "add(2, 3) = " << op3(2, 3) << endl; // 5
    op3 = mul;
    cout << "mul(2, 3) = " << op3(2,4) << endl; // 8


    // function pointer using lambda
    // if we don't capture the function itself via &, we won't be able to call it recursively and we will get a compile error
    function<int(int)> fib = [&](int n) {
        if( n <= 1) return n;
        return fib(n-1) + fib(n-2);
    };

    cout << "fib(5) = " << fib(5) << endl; // 5
    return 0;
}