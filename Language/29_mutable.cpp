/**
 * @file
 * @brief C++ language example covering mutable.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
using namespace std;

// What is mutable -> it is a type ofthe variable that can be modified even if it is declared as const
// only for class members and lambda functions

class Point {
    public:
    int x, y;
    Point(int x, int y) : x(x), y(y) {}

    void print() const {
        z = this->x;
        cout << "x: " << x << " y: " << y << endl;
    }

    // this helps us to modify the variable z even if the function is const
    mutable int z;
};

int main() {
    Point p(1,2);
    
    return 0;
}