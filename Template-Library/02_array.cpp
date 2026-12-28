/**
 * @file
 * @brief C++ standard-library example for array.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<array>

using namespace std;

int main() {
    
    array<int, 5> arr = {1, 2, 3, 4, 5};

    cout << "Elements of the array: ";
    for (const auto& element : arr) {
        cout << element << " ";
    }
    cout << endl;
    cout << "Size of the array: " << arr.size() << endl;
    return 0;
}