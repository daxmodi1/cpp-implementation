/**
 * @file
 * @brief Object-oriented C++ example for virtual inheritance.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
using namespace std;

struct Entity
{
    int x{4},y{5};
};

struct Warrior : virtual public Entity
{
    int power{10};
};

struct Goblin : virtual public Entity
{
    int power{7};
};

struct Player : public Warrior, public Goblin
{
};

int main()
{
    Player player;
    // cout << player.x << endl; // will give ERROR because of ambiguity as both Warrior and Goblin have x and y members inherited from Entity
    cout << player.Warrior::x << endl; // to resolve ambiguity we need to specify which base class's member we want to access
    cout << player.x << endl;
    cout << player.y << endl;
    cout << player.Warrior::power << endl; // to access power member of Warrior
    cout << player.Goblin::power << endl;
    // now here power cannot be resolved becuase it is getting inherited from both Warrior and Goblin, so we need to specify which base class's power member we want to access
    return 0;
}
