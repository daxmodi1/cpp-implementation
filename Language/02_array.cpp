/**
 * @file
 * @brief C++ language example covering array.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<array>
#include<iostream>
#include<iterator>
#include<numeric>

int main()
{
    int arr[25];
    std::iota(std::begin(arr), std::end(arr), 0); // use to fill arr
    for (int i = 0; i < 25; i++) {
        std::cout << arr[i] << " ";
    }

    std::array<int, 10> arr2;
    return 0;
}
