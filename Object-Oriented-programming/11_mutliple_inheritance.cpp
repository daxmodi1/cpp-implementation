/**
 * @file
 * @brief Object-oriented C++ example for mutliple inheritance.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>

struct Dog {
    virtual void Bark() {
        std::cout << "Dog Bark!" << std::endl;
    }
};

struct Golden : public Dog {
    virtual void Bark() override {
        std::cout << "Golden Bark!" << std::endl;
    }
};

struct BorderCollie : public Dog {
    virtual void Bark() override {
        std::cout << "BorderCollie Bark!" << std::endl;
    }
};

// generally multiple inheritance is not recommended, but it can be used in some cases
// ex. a Coltriever is a mix of Golden and BorderCollie, so it can inherit from both of them  
struct Coltriever : public Golden, BorderCollie {
    void Bark() override {
        std::cout << "Coltriever Bark!" << std::endl;
    }
};


int main()
{

    Dog* dog = new Dog;
    Dog* golden = new Golden;
    Dog* borderCollie = new BorderCollie;
    // A direct conversion to Dog* is ambiguous. Choose the Golden base.
    Coltriever mix;
    Dog* coltriever = static_cast<Golden*>(&mix);

    dog->Bark();
    golden->Bark();
    borderCollie->Bark();
    coltriever->Bark();
    return 0;
}
