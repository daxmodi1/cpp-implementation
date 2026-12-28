/**
 * @file
 * @brief Object-oriented C++ example for value initialization.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<string>

class Entity {
    Entity() = default; // explicitly defaulted constructor, still considered user-defined  
    public:    
        std::string name;
        int x;
        int y;
};


int main()
{
    Entity e{}; // value initialization, all members are initialized to their default values
    // but if we define the default constructor, then the members will be uninitialized because now that constructor is user defined and will be used
    std::cout << e.name << std::endl;
    std::cout << e.x << std::endl;
    std::cout << e.y << std::endl;
    return 0;
}
