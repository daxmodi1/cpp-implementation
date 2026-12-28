/**
 * @file
 * @brief Data-structure and algorithm practice example for merge sort.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include <iostream>
#include <vector>
using namespace std;

void MergeSortedArray(vector<int>& arr, int s, int e) {
    int mid = (s + e) / 2;
    vector<int> left(arr.begin() + s, arr.begin() + mid + 1);
    vector<int> right(arr.begin() + mid + 1, arr.begin() + e + 1);

    size_t i = 0, j = 0;
    for (int k = s; k <= e; k++) {
        if (j == right.size() ||
            (i < left.size() && left[i] <= right[j])) {
            arr[k] = left[i];
            i++;
        } else {
            arr[k] = right[j];
            j++;
        }
    }
}

void MergeSort(vector<int>& arr, int s, int e) {
    if (s >= e) return;

    int mid = (s + e) / 2;

    MergeSort(arr, s, mid);
    MergeSort(arr, mid + 1, e);

    MergeSortedArray(arr, s, e);
}

int main() {
    vector<int> arr = {12, 11, 13, 5, 6, 7};
    int n = arr.size();

    cout << "Given array: \n";
    for (int value : arr) {
        cout << value << " ";
    }
    cout << endl;

    MergeSort(arr, 0, n - 1);

    cout << "\nSorted array: \n";
    for (int value : arr) {
        cout << value << " ";
    }
    cout << endl;

    return 0;
}
