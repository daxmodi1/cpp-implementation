/**
 * @file
 * @owner Daxil Modi (daxmodi821@gmail.com)
 * @brief Data-structure and algorithm practice example for merge sort.
 */

#include <bits/stdc++.h>
using namespace std;

void MergeSortedArray(int arr[], int s, int e) {
    int mid = (s + e) / 2;
    int l1 = mid - s + 1;
    int l2 = e - mid;
    
    int L[l1 + 1], R[l2 + 1];
    for (int i = 0; i < l1; i++) {
        L[i] = arr[s + i];
    }
    for (int i = 0; i < l2; i++) {
        R[i] = arr[mid + 1 + i];
    }

    L[l1] = INT_MAX;
    R[l2] = INT_MAX;

    int i = 0, j = 0;
    for (int k = s; k <= e; k++) {
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            i++;
        } else {
            arr[k] = R[j];
            j++;
        }
    }
}

void MergeSort(int arr[], int s, int e) {
    if (s >= e) return;

    int mid = (s + e) / 2;

    MergeSort(arr, s, mid);
    MergeSort(arr, mid + 1, e);

    MergeSortedArray(arr, s, e);
}

int main() {
    int arr[] = {12, 11, 13, 5, 6, 7};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Given array: \n";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    MergeSort(arr, 0, n - 1);

    cout << "\nSorted array: \n";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
