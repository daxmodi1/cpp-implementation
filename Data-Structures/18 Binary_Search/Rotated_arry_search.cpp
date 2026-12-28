/**
 * @file
 * @brief Data-structure and algorithm practice example for rotated arry search.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

int pivert(int a[],int n)
{
    int s=0,e=n-1;
    int mid = s + (e-s)/2;

    while(s<e)
    {
        if(a[mid]>=a[0]){
            s = mid+1;
        }
        else{
            e = mid;
        }
        mid = s + (e-s)/2;
    }
    return s;
}
int binary_search(int arr[],int start,int end,int key){
    int s=start,e = end;
    int mid = s + (e-s)/2;
    while(s<=e){
        if(arr[mid]==key)
        {
            return mid;
        }
        else if(arr[mid]>key){
            e = mid-1;
        }
        else{
            s = mid+1;
        }
        mid = s + (e-s)/2;
    }
    return -1;
}

int rotated_array_search(int arr[],int n,int key){
    int s=0, e=n-1;
    int mid = s + (e-s)/2;
    
    int k = pivert(arr,n);
    while(s<e){
        if(key>=arr[k] && key<=arr[e])
        return binary_search(arr,k,e,key);
        else
        return binary_search(arr,s,k-1,key);

        mid = e + (e-s)/2;
    }
    return -1;
}
int main()
{
    int arr[5] = {7,9,1,2,3};
    cout<<rotated_array_search(arr,5,2);
    return 0;
}