/**
 * @file
 * @owner Daxil Modi (daxmodi821@gmail.com)
 * @brief Data-structure and algorithm practice example for selection sort.
 */

#include <iostream>
#include <algorithm>
using namespace std;

// Time complexity: O(n^2)
void SelectionSort(int arr[], int n){
    for(int i=0; i<n-1; i++) {
        int minIndex = min_element(arr + i, arr + n) - arr; 
        swap(arr[i],arr[minIndex]);
    }
}
int main()
{
    int arr[8] = {46, 45, 2, 34, 23, 87, 68, 7};
    int n=8;
    SelectionSort(arr,n);
    for(int i=0; i<n; i++) {
        cout<<arr[i]<<" ";
    }
    return 0;
}
