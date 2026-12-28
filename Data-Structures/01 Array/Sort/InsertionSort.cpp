/**
 * @file
 * @brief Data-structure and algorithm practice example for insertion sort.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include <iostream>
#include <vector>
using namespace std;

// Time complexity: O(n^2)
void InsertionSort(vector<int>& arr)
{
    for (size_t i = 1; i < arr.size(); i++)
    {
        int key = arr[i];
        size_t j = i;
        while (j > 0 && arr[j - 1] > key)
        {
            arr[j] = arr[j - 1];
            j--;
        }
        arr[j] = key;
    }
}
// 45 2 34 32 23 87 68 7
int main()
{
    vector<int> arr = {46, 45, 2, 34, 23, 87, 68, 7};
    InsertionSort(arr);
    for (int value : arr)
    {
        cout << value << " ";
    }
    return 0;
}