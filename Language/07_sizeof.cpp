/**
 * @file
 * @brief C++ language example covering sizeof.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<vector>

int main() {
    std::vector<int> v = {1, 2, 3, 4, 5};

    std::cout << "Size of vector v: " << sizeof(v) << std::endl;
    // Note: sizeof(v) will return the size of the vector object itself, not the size of the elements it contains. which is typically 24 bytes on a 64-bit system (for the pointer, size, and capacity).    
}