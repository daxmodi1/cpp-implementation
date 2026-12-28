/**
 * @file
 * @brief Object-oriented C++ example for operator overload.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>

class vector {
    public: 
        // we can also use the member initializer list for this

        vector() : x(1.0f), y(1.0f), z(1.0f) {
            // x = 0.0f;
            // y = 0.0f;
            // z = 0.0f;
        }

        vector operator+(const vector& v) const {
            vector vn;
            vn.x = x + v.x;
            vn.y = y + v.y;
            vn.z = z + v.z;
            return vn;
        }
        float x, y, z;

        
        vector operator++() {
            x++; y++; z++;
            return *this;
        }

        bool operator==(const vector& r) const {
            return x == r.x && y == r.y && z == r.z;
        }   
};

// must be implemented outside the class
std::ostream& operator<<(std::ostream& os, const vector& obj) {

    os << obj.x << ", " << obj.y << ", " << obj.z << std::endl;
    return os;
}



int main()
{
    vector a, b; 
    a.x = 1;
    a.y = 2;
    a.z = 3;
    std::cout << (a == b) << std::endl;
    vector res = a + b;
    ++res;
    std::cout << res;
    return 0;
}

