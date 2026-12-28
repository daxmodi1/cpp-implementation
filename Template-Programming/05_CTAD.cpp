/**
 * @file
 * @brief Generic-programming example for class template argument deduction.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<cstddef>
#include<initializer_list>
#include<iostream>
#include<vector>

template <typename first, typename second>
class Entry {
    public:
        Entry(first f, second s) : m_key(f), m_value(s) {}
        first m_key;
        second m_value;

};


template <typename T>
class Vector {
    private:
        T* m_data;
        std::size_t m_size;
        int capacity;
    public:
        Vector(std::initializer_list<T> list) {
            m_size = list.size();
            capacity = m_size;
            m_data = new T[capacity];
            std::size_t index = 0;
            for (const auto& element : list) {
                m_data[index++] = element;
            }
        }
        
        void push_back(const T& value) {
            // Implementation for push_back
            if (m_size >= capacity) {
                capacity *= 2;
                T* tmp = new T[capacity];
                for (std::size_t i = 0; i < m_size; ++i) {
                    tmp[i] = m_data[i];
                }

                delete[] m_data;
                m_data = tmp;
            }
            m_data[m_size++] = value;
        }
        ~Vector() {
            delete[] m_data;
        }

};

int main()
{
    // Class Template Argument Deduction (CTAD) 
    Entry e1(1, "One"); // Compiler deduces types from arguments
    std::cout << e1.m_key << " : " << e1.m_value << std::endl;

    // compiler needs enough information to deduce the types, otherwise it will result in a compilation error
    // for ex take a vector
    std::vector v1{1, 2, 3}; // Compiler deduces vector<int>
    // but if we try to create ambiguous case
    std::vector v2{1, 2.5}; // Compiler cannot deduce a single type, results in compilation error
    // std::vector v3{}; //same error

    Vector<int> custom = {1,2,3};
    
    return 0;
}
