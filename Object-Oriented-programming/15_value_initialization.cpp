/**
 * @file
 * @owner Daxil Modi (daxmodi821@gmail.com)
 * @brief Object-oriented C++ example for value initialization.
 */

#include<iostream>
using namespace std;

class Entity {
    Entity() = default; // explicitly defaulted constructor, still considered user-defined  
    public:    
        string name;
        int x;
        int y;
};


int main()
{
    Entity e{}; // value initialization, all members are initialized to their default values
    // but if we define the default constructor, then the members will be uninitialized because now that constructor is user defined and will be used
    cout << e.name << endl;
    cout << e.x << endl;
    cout << e.y << endl;
    return 0;
}
