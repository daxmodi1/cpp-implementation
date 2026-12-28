/**
 * @file
 * @brief Data-structure and algorithm practice example for first last occurrence.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
using namespace std;
// Find the first and last ocurance place of an element with index

int left(int arr[],int n,int key)
{
    int s=0,e = n-1;
    int mid = s + (e-s)/2;
    int ans = -1;
    while(s<=e)
    {
        if(arr[mid] == key)
        {
            ans = mid;
            e = mid-1;
        }
        else if(key>arr[mid])
        {
            s = mid+1;
        }
        else{
            e = mid-1;
        }
        mid = s + (e-s)/2;
    }  
    return ans;
}

int right(int arr[],int n,int key)
{
    int s=0,e = n-1;
    int mid = s + (e-s)/2;
    int ans = -1;
    while(s<=e)
    {
        if(arr[mid] == key)
        {
            ans = mid;
            s = mid+1;
        }
        else if(key>arr[mid])
        {
            s = mid+1;
        }
        else{
            e = mid-1;
        }
        mid = s + (e-s)/2;
    }  
    return ans;
}

int main()
{
    int even[5] = {1,2,3,3,5};

    cout<<left(even,5,3);
    cout<<right(even,5,3);
    return 0;
}