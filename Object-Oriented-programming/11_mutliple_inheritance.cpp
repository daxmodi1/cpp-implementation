/**
 * @file
 * @brief Object-oriented C++ example for mutliple inheritance.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
using namespace std;

struct Dog {
    virtual void Bark() {
        cout << "Dog Bark!" << endl;
    }
};

struct Golden : public Dog {
    virtual void Bark() override {
        cout << "Golden Bark!" << endl;
    }
};

struct BorderCollie : public Dog {
    virtual void Bark() override {
        cout << "BorderCollie Bark!" << endl;
    }
};

// generally multiple inheritance is not recommended, but it can be used in some cases
// ex. a Coltriever is a mix of Golden and BorderCollie, so it can inherit from both of them  
struct Coltriever : public Golden, BorderCollie {
    void Bark() override {
        cout << "Coltriever Bark!" << endl;
    }
};


int main()
{

    Dog* dog = new Dog;
    Dog* golden = new Golden;
    Dog* borderCollie = new BorderCollie;
    Dog* coltriever = new Coltriever;

    dog->Bark();
    golden->Bark();
    borderCollie->Bark();
    coltriever->Bark();
    return 0;
}
