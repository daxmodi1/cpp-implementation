/**
 * @file
 * @brief C++ language example covering arr in func.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include <iostream>

void foo(int arr[]) {
    std::cout << "Size of arr in foo: " << sizeof(arr) << '\n';
}

int main() {
    int arr[5] = {1, 2, 3, 4, 5};

    foo(arr);

    std::cout << "Size of arr in main: " << sizeof(arr) << '\n';

    return 0;
}