/**
 * @file
 * @brief Data-structure and algorithm practice example for quick sort.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include <iostream>
#include <vector>
using namespace std;

// Time Complexity : O(nlogn) avg and best case
// O(n^2) worst case
int Partition(vector<int>& arr, int s, int e) {
    int Pivot = arr[e];

    int i = s-1;
    for(int j=s; j<e; j++) {
        if(arr[j] < Pivot){
           swap(arr[++i], arr[j]);
        }
    }
    swap(arr[++i],arr[e]);
    return i;
}

void QuickSort(vector<int>& arr, int s, int e){
    if(s>=e) return;

    int p = Partition(arr, s, e);

    QuickSort(arr, s, p-1);
    QuickSort(arr, p+1, e);
}

int main() {
    vector<int> arr = {46, 45, 2, 34, 23, 87, 68, 7};
    int n = arr.size();
    QuickSort(arr, 0, n-1);
    for (int value : arr) {
        cout << value << " ";
    }
}
