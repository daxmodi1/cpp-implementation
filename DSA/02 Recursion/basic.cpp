#include<bits/stdc++.h>
using namespace std;

int fact(int n){
    // Base condition
    if(n==0) {
        return 1;
    }

    // Recursive call
    return n* fact(n-1);
}

int powof2(int n){
    if(n == 0) {
        return 1;
    }

    return 2 * powof2(n-1);
}

string int_to_eng(int n){
    if(n==0){
        return "zero";
    }
    if(n==1){
        return "one";
    }
    if(n==2){
        return "two";
    }
    if(n==3){
        return "three";
    }
    if(n==4){
        return "four";
    }
    if(n==5){
        return "five";
    }
    if(n==6){
        return "six";
    }
    if(n==7){
        return "seven";
    }
    if(n==8){
        return "eight";
    }
    if(n==9){
        return "nine";
    }
}

void ans(int n) {

    if(n==0){
        return;
    }
    int r = n%10;
    ans(n/10);
    cout<<int_to_eng(r)<<" ";
}
int main()
{
    
    ans(412);
    return 0;
}