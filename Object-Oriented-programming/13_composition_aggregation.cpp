/**
 * @file
 * @brief Object-oriented C++ example for composition aggregation.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
using namespace std;

struct Point2D { 
    int x, y;
};


/*
1) Inheritance (IS-A) relationship 

2) Association (HAS-A) relationship -> 1) composition -> lifetime of the object is managed by the container 
                                    -> 2) aggregation -> lifetime of the contained object is not managed by the container object

*/



// here character 'is-a' point2D is not a good design because character is not a point2D, it has a point2D as its position. so we will use composition instead of inheritance.
// in composition we can say that character 'has-a' point2D.

// Aggregation is also similar to the composition but in aggregation the lifetime of the contained object is not managed by the container object.
// association is a more general term that can be used to describe any relationship between two classes, including composition and aggregation. its a "uses" relationship, where one class uses another class but does not own it.


class Character {
    public:
        Character(Point2D& home) : ref_home(home) {
        }
        ~Character() {
        }

    private:
        Point2D m_position; // composition: character has a point2D as its position
        Point2D& ref_home; // aggregation: character has a reference to a point2D as its home, but the lifetime of home is not managed by character     

};

int main()
{
    Point2D home = {0, 0};
    Character character(home);

    return 0;
}
