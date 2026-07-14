#include<iostream>
#include "18_pimp.hpp"
using namespace std;

int main()
{
    Person person("Alice");
    cout << person.get_attribute() << endl;
    return 0;
}
    