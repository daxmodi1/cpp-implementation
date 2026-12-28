/**
 * @file
 * @brief C++ standard-library example for array.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<array>

int main() {
    
    std::array<int, 5> arr = {1, 2, 3, 4, 5};

    std::cout << "Elements of the array: ";
    for (const auto& element : arr) {
        std::cout << element << " ";
    }
    std::cout << std::endl;
    std::cout << "Size of the array: " << arr.size() << std::endl;
    return 0;
}