#include<iostream>
using namespace std;

int main() {
    int n;
    cin>>n;
    int* arr = new int[n];  //Allocating memory dynamically in the c++ using new operator
    // New operator will store memory in the heap inseted of the stack

    // taking the input in the dynamic array
    for(int i=0; i<n; i++) {
        cin >> arr[i];
    }

    for(int i=0; i<n; i++) {
        cout<<arr[i]<<" ";
    }

    delete []arr; // Free the dynamically allocated memory using delete keyword
    return 0;
}