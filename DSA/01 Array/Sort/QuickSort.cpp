#include<iostream>
using namespace std;

// Time Complexity : O(nlogn) avg and best case
// O(n^2) worst case
int Partition(int arr[], int s, int e) {
    int Pivot = arr[s];
    int cnt = 0;
    for(int i=s+1; i<=e; i++) {
        if(arr[i] <= Pivot) cnt++;
    }

    int PivotIndex = s + cnt;
    swap(arr[PivotIndex],arr[s]);
    int i=s, j=e;
    while(i<PivotIndex && j>PivotIndex) {
        while(arr[i] <= Pivot) {
            i++;
        }

        while(arr[j] > Pivot) {
            j--;
        }

        if(i<PivotIndex && j>PivotIndex) {
            swap(arr[i++], arr[j--]);
        }
    }
    return PivotIndex;
}

void QuickSort(int arr[], int s, int e){
    if(s>=e) return;

    int p = Partition(arr, s, e);

    QuickSort(arr, s, p-1);
    QuickSort(arr, p+1, e);
}

int main() {
    int arr[8] = {46, 45, 2, 34, 23, 87, 68, 7};
    int n=8;
    QuickSort(arr, 0, n-1);
    for(int i=0; i<n; i++) {
        cout<<arr[i]<<" ";
    }
}
