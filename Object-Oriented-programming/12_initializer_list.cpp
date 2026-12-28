/**
 * @file
 * @brief Object-oriented C++ example for initializer list.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<initializer_list>

struct UDT {
    public:
        // if we use normal parenthesis or assignment initialization then constructor will be called
        UDT(int a, int b, int c) {
            std::cout << "UDT constructor with 3 parameters called" << std::endl;
        }
        // if we use curly braces then initializer list constructor will be called
        UDT(std::initializer_list<int> data){
            m_data = data;
            std::cout << "UDT initializer list constructor called" << std::endl;
        }
        ~UDT() {

        }
        void print() {
            for (auto i : m_data) {
                std::cout << i << " ";
            }
            std::cout << std::endl;
        }
    private:
        std::initializer_list<int> m_data;
};

int main()
{
    // ALL OF THESE ARE SAME AND WOULD WORK FINE
    // int a = 4;
    // int b(4);
    // int c{4};


    // int a = 4.2;
    // int b(4.2);
    // int c{4.2}; // ERROR: Narrowing conversion from double to int

    // narrowing conversion are the type of the conversion where data gets lost like from double to int precision is lost, wheres in int to long long data is not lost so this is not narrowing conversion
    UDT obj1{1, 2, 3}; // initializer list constructor with variable number of arguments
    obj1.print();

    // UDT obj2  this will be error no matching constructor

    return 0;
}