/**
 * @file
 * @brief Object-oriented C++ example for constuctor call.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
using namespace std;

class Top {
    public:
        Top(string s) { cout << "top constructor" << endl; } 
};
class EntityBase : public Top {
    public:
        EntityBase(): Top("args") {
            cout << "EntityBase constuctor" <<endl;
        }
        EntityBase(string name) :Top("args"), m_name(name) {
            cout << "EntityBase-name constuctor" <<endl;
        }
        ~EntityBase() {
            cout << "EntityBase destructor" <<endl;
        }
    private:
        string m_name;
};
  
class Monster : public EntityBase {
    public:
        Monster() : EntityBase("Hello")  {
            cout << "Monstor constructor" <<endl;
        }
        ~Monster() {
            cout << "Monstor destructor" <<endl;
        }
};
int main()
{
    Monster monster;
    return 0;
}

