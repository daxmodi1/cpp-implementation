/**
 * @file
 * @brief C++ language example covering pointer pitfall.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<memory>

// 1. nullptr dereference -> when we try to dereference a null pointer -> segmentation fault
// 2. dangling pointer -> when we try to access memory that has already been freed -> undefined behavior
// 3. memory leak -> when we allocate memory but forget to free it -> resource exhaustion
// 4. double free -> when we try to free memory that has already been freed -> undefined behavior

int main() {
    auto value = std::make_unique<int>(42);
    std::cout << *value << '\n';
    value.reset();
    if (!value) {
        std::cout << "Pointer is null after reset\n";
    }
}
