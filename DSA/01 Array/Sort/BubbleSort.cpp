/**
 * @file
 * @owner Daxil Modi (daxmodi821@gmail.com)
 * @brief Data-structure and algorithm practice example for bubble sort.
 */

#include<iostream>
using namespace std;

// Time complexity: O(n^2)
void bubble_sort(int arr[], int n){
    for(int i=0; i<n; i++) {
        for(int j=0; j<n-i; j++){
            if(arr[j] > arr[j+1])
                swap(arr[j],arr[j+1]);
        }
    }
}
int main() {
    int arr[8] = {46, 45, 2, 34, 23, 87, 68, 7};
    int n=8;
    bubble_sort(arr,8);
    for(int i=0; i<n; i++) {
        cout<<arr[i]<<" ";
    }
    return 0;
}