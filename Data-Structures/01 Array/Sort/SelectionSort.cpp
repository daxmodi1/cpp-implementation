/**
 * @file
 * @brief Data-structure and algorithm practice example for selection sort.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

// Time complexity: O(n^2)
void SelectionSort(vector<int>& arr){
    for (size_t i = 0; i + 1 < arr.size(); i++) {
        auto minIt = min_element(arr.begin() + i, arr.end());
        swap(arr[i], *minIt);
    }
}
int main()
{
    vector<int> arr = {46, 45, 2, 34, 23, 87, 68, 7};
    SelectionSort(arr);
    for (int value : arr) {
        cout << value << " ";
    }
    return 0;
}
