/**
 * @file
 * @brief C++ language example covering functors.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<algorithm>
#include<iostream>
#include<iterator>
#include<vector>

struct Value{
    int result1{0};
    float result2{0.0};  
    int operator()(int newRes){
        result1 = newRes;
        return newRes;
    }  

    float operator()(float newRes){
        result2 = newRes;
        return newRes;
    }
};


struct Goblin{
    int health;
    int strength;
    Goblin(int h, int s) : health(h), strength(s) {}

    // write a custom bool compare
    bool operator<(const Goblin& other) const {
        return health < other.health;
    }

    // Deleting copy assignment here would prevent std::sort from reordering the vector.
};


// Now what if we want to sort the goblins by strength instead of health? We can create a functor for that:

struct GoblinComparator {
    bool operator()(const Goblin& a, const Goblin& b) const {
        return a.strength < b.strength;
    }
};

int main() {

    Value v;
    v(34);
    std::cout << v.result1 << " ";
    v(3.14f);
    std::cout << v.result2 << std::endl;

    std::vector<Goblin> goblins = {Goblin(100, 3), Goblin(80, 34), Goblin(60, 34)};

    // this will throw an error because the compiler doesn't know how to compare Goblin objects
    // to not have the error we would use the operator< that we defined in the Goblin struct
    std::sort(std::begin(goblins), std::end(goblins), GoblinComparator());

     for (const auto& goblin : goblins) {
        std::cout << "Health: " << goblin.health << ", Strength: " << goblin.strength << std::endl;
    }

    // Goblin g1(3,3);
    // Goblin g2(3,4);
    // g2 = g1;


    return 0;
}