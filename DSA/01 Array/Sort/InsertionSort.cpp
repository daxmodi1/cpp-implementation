/**
 * @file
 * @owner Daxil Modi (daxmodi821@gmail.com)
 * @brief Data-structure and algorithm practice example for insertion sort.
 */

#include<iostream>
using namespace std;

// Time complexity: O(n^2)
void InsertionSort(int arr[], int n)
{
    for (int i = 1; i < n; i++)
    {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}
// 45 2 34 32 23 87 68 7
int main()
{
    int arr[8] = {46, 45, 2, 34, 23, 87, 68, 7};
    int n = 8;
    InsertionSort(arr, n);
    for (int i = 0; i < n; i++)
    {
        cout<<arr[i]<<" ";
    }
    return 0;
}