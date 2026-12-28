/**
 * @file
 * @brief Object-oriented C++ example for value initialization.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<string>

class Entity {
    public:
        Entity() = default;
        std::string name;
        int x;
        int y;
};


int main()
{
    Entity e{}; // value initialization, all members are initialized to their default values
    // Defaulting on the first declaration allows zero-initialization here.
    std::cout << e.name << std::endl;
    std::cout << e.x << std::endl;
    std::cout << e.y << std::endl;
    return 0;
}
