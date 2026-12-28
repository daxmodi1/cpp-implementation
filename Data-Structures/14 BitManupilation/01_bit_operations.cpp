/**
 * @file
 * @brief Demonstrates bit tests, bit updates, shifts, and bit counting.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

void printBinary(int n) {
    for(int i = 10; i >= 0; i--) {
        cout << ((n >> i) & 1);
    }
    cout << endl;
}
int main()
{
    printBinary(9);
    int a = 9;
    int i = 1;
    // to check that bit is set or unset
    if((a & (1 << i)) != 0) cout << "Set bit" << endl;
    else cout << "Unset bit" << endl;

    // how to set the unset bits in binary
    printBinary(a | (1 << 1)); // to set the 2nd LSB

    // to unset the set bit
    printBinary(a & (~(1 << 0)));

    // to toggle
    printBinary(a ^ (1 << 2));

    // built in func to count set bits
    cout << __builtin_popcount(12) << endl; // for long u have to use popcountll

    if(a & 1 ) {
        cout << "odd\n";
    }
    else {
        cout << "even\n";
    }

    // integer division and multiplication
    cout << (12 >> 1) << endl;
    cout << (12 << 1) << endl;

    // to clear bits upto ith lsb
    i = 2;
    printBinary(a  & (~((1 << (i+1)) - 1)));

    // to clear bits upto ith msb
    i = 5;
    printBinary(a  & (~((1 << (i + 1)) - 1)));
}


// most right bit = Least significant bit (LSB)
// most left bit = Most significant bit (MSB)
// 0 - unset, 1 - set bits
//  << left shift, >> right shift
