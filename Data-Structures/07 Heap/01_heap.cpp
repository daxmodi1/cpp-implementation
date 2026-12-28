/**
 * @file
 * @brief Data-structure and algorithm practice example for heap.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

// Max Heap
class Heap{
public:
    int arr[100];
    int size;

    Heap() {
        arr[0] = -1;
        size = 0;
    }

    void insert(int val) {
        size++;
        int idx = size;
        arr[idx] = val;

        while( idx > 1 ) {
            int parent = idx/2;

            if(arr[parent]  < arr[idx]) {
                swap(arr[idx], arr[parent]);
                idx = parent;
            }
            else{
                return;
            }
        }
    }

    void print() {
        for(int i = 1; i <= size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }

    void Delete(){
        if(!size) {
            cout << "Nothing to delete" << endl;
            return;
        }

        arr[1] = arr[size];
        size--;

        int i = 1;
        while( i < size) {
            int lftIdx = 2*i;
            int rightIdx = 2*i + 1;

            if(lftIdx < size and arr[i] < arr[lftIdx]) {
                swap(arr[i], arr[lftIdx]);
                i = lftIdx;
            }
            else if(rightIdx < size and arr[i] < arr[rightIdx]) {
                swap(arr[i], arr[rightIdx]);
                i = rightIdx;
            }
            else {
                return ;
            }
        }
    }
  
};

void heapify(int n, int arr[], int i) {
    int large = i;
    int lft = 2*i;
    int right = 2*i+1;

    if(lft < n and arr[large] < arr[lft]) {
        large = lft;
    }
    if(right < n and arr[large] < arr[right]) {
        large = right;
    }

    if(large != i) {
        swap(arr[large], arr[i]);
        heapify(n, arr, large);
    }
}


int main()
{
    Heap h;
    h.insert(5);
    h.insert(34);
    h.insert(35);
    h.Delete();
    h.print();

 
    int arr[7] = {-1, 54, 53, 55, 52, 50};
    int n = 5;

    for(int i = n/2; i > 0; i--) {
        heapify(n,arr, i);
    }

    for(int i = 1; i <= n; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}