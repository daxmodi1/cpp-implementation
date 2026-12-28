/**
 * @file
 * @brief Object-oriented C++ example for copy.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<string>
#include<numeric>
// compiler generate the default constructor, destructor, and also a Copy Constructor for us, but it only does SHALLOW copy


// the Rule of 3 : 
// if u define any one of copy con., copy assign., or destructor then u should probably implement the others also


// the law of big 2:
// -> we can leave the default destructor when we use some sort of smart pointers which destroy themselves whenever the scope ends

class Vector {
    public:
        float x,y,z;
};


class Array {   
    private:    
        int * data;
    public: 
        Array() {
            data = new int[10];
            std::iota(data, data+10, 0);
        }

        // copy constructor
        Array(const Array& copyOBJ) {
            data = new int[10];
            for(int i = 0; i < 10; i++) {
                data[i] = copyOBJ.data[i];
            }
        } 

        // copy assignment operator 
        Array& operator=(const Array& copyOBJ) {
            std::cout << "copy assignment operator" << std::endl;
            if(&copyOBJ == this) {
                std::cout << "same object" << std::endl;
                return *this;
            }
            data = new int[10];
            for(int i = 0; i < 10; i++) {
                data[i] = copyOBJ.data[i];
            }
            return *this;
        }

        ~Array() {
            delete[] data;
        }     
        void printData() {
            for(int i = 0; i < 10; i++) {
                std::cout << data[i] << " ";
            }
        }
        int setdata(int ind, int val) { return data[ind] = val; }

};

// if we don't want the code to use the copy constructor the  we can make the copy constructor private, or set the syntax like the Array& operator=(const Array& copyOBJ) = delete;
int main() {
    Vector myvector;
    myvector.x = 1.0f;
    myvector.y = 2.0f;
    myvector.z = 3.0f;

    Vector myvector2 = myvector; 
    std::cout << myvector2.x << " " << myvector2.y << " " << myvector2.z << std::endl;

    Array arr;
    Array arr2 = arr; // if we do not implement copy constructor then both ptr would point same obj
    // but if we implement copy constructor then the deep copy would happen 
    arr.setdata(0,100);

    arr.printData();
    std::cout << std::endl;
    arr2.printData();

    Array a1;
    a1 = a1;

}

