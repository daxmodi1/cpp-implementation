/**
 * @file
 * @brief Data-structure and algorithm practice example for book allocation problem.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
using namespace std;

bool isPossible(int arr[], int n, int m, int mid){
    int student_count = 1,page_sum = 0;

    for( int i=0; i<n; i++) {
         if(page_sum + arr[i] <= mid) {
            page_sum += arr[i];
        } 

         else {
            student_count++;
                if(student_count > m || mid<arr[i]) {
                    return false;
                }
            page_sum = arr[i];
        }
    }
    return true;
}

int findPages(int arr[], int n, int m) {

    int s = 0,e = 0;

    for(int i=0; i<n; i++){
        e += arr[i];
    }

    int mid = e+s/2;
    int ans = -1;
    while(s<=e){

        if(isPossible(arr,n,m,mid)) {
            ans = mid;
            e = mid - 1;
        }
        else {
            s = mid + 1;
        }
        mid = s+e/2;
    }
    return ans;
}
int main()
{
    return 0;
}