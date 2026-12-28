/**
 * @file
 * @brief Data-structure and algorithm practice example for sqrt.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
using namespace std;

long long int sqrt(int x){
    if( x == 1 or  x == 0) return x;
    int start=0,end = x;
    int mid = start + (end-start)/2;
    long long int ans=-1;
    while(start<end){
        long long int square = mid*mid;
        if(square==x){
            return mid;
        }
        else if(square > x){
            end = mid-1;
        }
        else{
            start = mid+1;
        }
        mid = start + (end-start)/2;
    }
    return -1;
}

double Moreprecision(int x, int precision, int temp_sol){
    double factor = 1;
    double ans = temp_sol;

    for (int i=0; i<precision; i++) {
        factor /= 10;
        for(double j=ans; j*j<x; j += factor){
            ans = j;
        }
    }
    return ans;
}

int main()
{
    int n;
    cout<<"Enter your number to find its sqrt: ";
    cin>>n;
    int temp_sol = sqrt(n);
    cout<<temp_sol;

    return 0;
}