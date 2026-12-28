/**
 * @file
 * @brief C++ language example covering funtion ptr.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<functional>

// also defne the typedef for function pointer

typedef int (*op_t)(int, int);

int mul(int a, int b) { return a * b; }
int add(int a, int b) { return a + b; }

int main() {

    // function pointer using raw pointer
    int  (*op)(int,int); 
    op = mul;
    std::cout << "mul(2, 3) = " << op(2, 3) << std::endl; // 6
    op = add;
    std::cout << "add(2, 3) = " << op(2, 3) << std::endl; // 5
    op_t op2 = mul;
    std::cout << "mul(2, 3) = " << op2(2, 3) << std::endl; // 6

    // function pointer using std::function
    std::function<int(int,int)> op3 = add;
    std::cout << "add(2, 3) = " << op3(2, 3) << std::endl; // 5
    op3 = mul;
    std::cout << "mul(2, 3) = " << op3(2,4) << std::endl; // 8


    // function pointer using lambda
    // if we don't capture the function itself via &, we won't be able to call it recursively and we will get a compile error
    std::function<int(int)> fib = [&](int n) {
        if( n <= 1) return n;
        return fib(n-1) + fib(n-2);
    };

    std::cout << "fib(5) = " << fib(5) << std::endl; // 5
    return 0;
}