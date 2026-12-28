/**
 * @file
 * @brief C++ language example covering lamda.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;


// lamda function syntax
//  [captures] ( params ) specs requires(optional) { body }
// also can have the name
// lamda functions use the functors under the hood to implement the functionality

auto print = [](int n) {
    cout << n << " ";
};


int main() {
    vector<int> v{1,2,3,4,5};


    int last = -1;

    // we can also capture the state of any variable in the lamda function
    // to do that use & in the suqare brackets to capture the variable
    auto print2 = [&] (int n) {
        cout << "last: " << last << " ";
        last = n;
        cout << "curr: "<< n << " ";
        cout << endl;
    };

    // for each loop -> used to 
    for_each(v.begin(), v.end(), [](int n) {
        cout << n << " ";
    });
    cout << endl;

    for_each(v.begin(), v.end(), print2);
    


    // this is a raw function pointer

    int c = 10;
    // this will result into error but if we do & then it will capture everything in the scope and we can use it in the lamda function
    auto add = [&] (int a, int b) {
        return a + b + c;
    };


    // but what if we do not want to pass the data as reference and we want to pass it as value then we can use = in the square brackets to capture the variable
    // because by default they are treated as the const only
    // need to use the mutable keyword to make them non const
    auto add2 = [=] (int a, int b) mutable {
        c = 5;
        return a + b + c;
    };
    // but obviously we can modify static and global variables without any issue 
    return 0;
}