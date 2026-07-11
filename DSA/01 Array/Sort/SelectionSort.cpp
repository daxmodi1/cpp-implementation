#include <iostream>
#include <algorithm>
using namespace std;

// Time complexity: O(n^2)
void SelectionSort(int arr[], int n){
    for(int i=0; i<n-1; i++) {
        int minIndex = i;
        for(int j = i+1; j<n; j++) {
            if(arr[minIndex] > arr[j]) minIndex = j;
        }
        swap(arr[i],arr[minIndex]);
    }
}
int main()
{
    int arr[8] = {46, 45, 2, 34, 23, 87, 68, 7};
    int n=8;
    SelectionSort(arr,8);
    for(int i=0; i<n; i++) {
        cout<<arr[i]<<" ";
    }
    return 0;
}
