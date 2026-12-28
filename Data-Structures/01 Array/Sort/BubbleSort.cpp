/**
 * @file
 * @brief Data-structure and algorithm practice example for bubble sort.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include <iostream>
#include <vector>
using namespace std;

// Time complexity: O(n^2)
void bubble_sort(vector<int>& arr) {
    for (size_t i = 0; i < arr.size(); i++) {
        for (size_t j = 0; j + 1 < arr.size() - i; j++) {
            if(arr[j] > arr[j+1])
                swap(arr[j],arr[j+1]);
        }
    }
}
int main() {
    vector<int> arr = {46, 45, 2, 34, 23, 87, 68, 7};
    bubble_sort(arr);
    for (int value : arr) {
        cout << value << " ";
    }
    return 0;
}