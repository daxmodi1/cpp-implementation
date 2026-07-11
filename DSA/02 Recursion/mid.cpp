#include<bits/stdc++.h>
using namespace std;


bool isSorted(int arr[], int size) {
    if(size == 1 ) {
        return true;
    }

    if(arr[0] > arr[1]) {
        return false;
    }
    else {
        bool ans = isSorted(arr+1, size-1);
    }

}

int sum(int arr[], int size) {
    static int Sum = 0;
    if(size==0) {
        return Sum;
    }
    Sum = Sum + arr[0];

    sum(arr+1, size-1);
}

int linearSearch(int arr[], int size, int key){
    if(size == 0){
        return -1;
    }
    static int i = size -1;
    if(arr[0] == key) {
        return i - size + 1;
    }
    else {
        return linearSearch(arr+1, size-1, key);
    }
}

int binarySearch(int arr[], int s, int e, int key) {

    int mid = s + (e-s)/2;
    if(s>e) return -1;

    if(arr[mid] == key) {
        return mid;
    }
    else if(arr[mid]>key) {
        return binarySearch(arr, s, mid - 1, key);
    }
    else{
        return binarySearch(arr, mid+1, e, key);
    }
}

void rString(string &s) {
    static int i = 0, j = s.size()-1;
    
    if(i>j) {
        return ;
    }

    swap(s[i], s[j]);
    i++;
    j--;
    rString(s);
}

int power(int a, int b) {
    if(b == 0) {
        return 1;
    }

    return a * pow(a,b-1);
}

void bubbleSort(int arr[], int n) {
    if(n==1) {
        return;
    }

    for(int i=0; i<n-1; i++) {
        if(arr[i] > arr[i+1]) {
            swap(arr[i], arr[i+1]);
        }
    }

    bubbleSort(arr, n-1);
}
int main(){
    
    int arr[7] = {2,3,45,78, 34,56,76};
    int size  = 7;

    // cout<<isSorted(arr, size);
    // cout<<sum(arr, size) << endl;
    // cout<<binarySearch(arr, 0, 5, 6);
    // string s = "iillii";
    // rString(s);

    // cout<<s<<endl;

    bubbleSort(arr, size);
    for(int i=0; i<size; i++) {
        cout<<arr[i]<<endl;
    }
    return 0;
}