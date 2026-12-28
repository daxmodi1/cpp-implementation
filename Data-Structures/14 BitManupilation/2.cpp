/**
 * @file
 * @brief Demonstrates bitwise identities and XOR-based value swapping.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

// 1. (a|b) = (a+b) - (a&b)     This is helpful when we want to related AND/OR operations with sum.
// 2. (a+b) = (a^b) + 2*(a&b)   This one is a very special relation which can be used to solve some seemingly very tough questions.
int main()
{
    int a = 4;
    int b = 5;
    // swap 
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
    cout << a << b;
    
    return 0;
}
