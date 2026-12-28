/**
 * @file
 * @brief Object-oriented C++ example for constuctor call.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<string>

class Top {
    public:
        Top(std::string s) { std::cout << "top constructor" << std::endl; }
};
class EntityBase : public Top {
    public:
        EntityBase(): Top("args") {
            std::cout << "EntityBase constuctor" <<std::endl;
        }
        EntityBase(std::string name) :Top("args"), m_name(name) {
            std::cout << "EntityBase-name constuctor" <<std::endl;
        }
        ~EntityBase() {
            std::cout << "EntityBase destructor" <<std::endl;
        }
    private:
        std::string m_name;
};
  
class Monster : public EntityBase {
    public:
        Monster() : EntityBase("Hello")  {
            std::cout << "Monstor constructor" <<std::endl;
        }
        ~Monster() {
            std::cout << "Monstor destructor" <<std::endl;
        }
};
int main()
{
    Monster monster;
    return 0;
}

