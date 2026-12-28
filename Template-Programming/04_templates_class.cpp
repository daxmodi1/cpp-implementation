/**
 * @file
 * @brief Demonstrates a class template with default parameters and a static member.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
using namespace std;

// by default the template parameters are int and 10, if the user does not specify the template parameters, the compiler will use the default values
template <typename T = int, size_t N = 10>
class Container {
    public:
        Container() {
            m_data = new T[N];
        } 
        ~Container() {
            delete[] m_data;
        }

        static T m_variable;
    private:
        T* m_data;
};      
    
template <typename T, size_t N> T Container<T, N>::m_variable; 
int main()
{
    // in class u explicity need to tell the compiler what type of container u want to create
    // in template function u can get away without telling the compiler what type of container u want to create, because the compiler can deduce the type from the arguments passed to the function
    Container<> c1; // Uses default types (int, 10)
    Container<double, 20> c2;

    Container<int, 10>::m_variable = 5; // we need to specify the type of container we want to access the static variable, because the static variable is shared among all instances of the same type of container
    return 0;
}

