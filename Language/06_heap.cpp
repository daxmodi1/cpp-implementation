/**
 * @file
 * @owner Daxil Modi (daxmodi821@gmail.com)
 * @brief C++ language example covering heap.
 */

#include<iostream>
using namespace std;

int main() {
    cout << "tell total size: ";
    int sz;
    cin >> sz;

    int* arr = new int[sz]; // dynamic array allocation on heap
    for(int i = 0; i < sz; i++) {
        arr[i] = i;
    }
    // for(int i = 0; i < sz; i++) {
    //     cout << arr[i] << " ";
    // }
    delete[] arr; // deallocate the memory
}