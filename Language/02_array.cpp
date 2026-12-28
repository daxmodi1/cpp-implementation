/**
 * @file
 * @brief C++ language example covering array.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<numeric>
#include<array>
using namespace std;
int main()
{
    int arr[25];
    iota(begin(arr), end(arr), 0); // use to fill arr
    for (int i = 0; i < 25; i++) {
        cout << arr[i] << " ";
    }

    array<int, 10> arr2;
    return 0;
}
