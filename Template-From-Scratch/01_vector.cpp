/**
 * @file
 * @brief Scratch example for vector in the C++ standard library.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<initializer_list>
#include<cassert>
#include<ostream>
#include<algorithm>

template<typename T>
class Vector {
    private:
        long long m_size;
        long long m_capacity;
        T* arr;
    public:
        Vector(std::initializer_list<T> list) {
            m_size = list.size();
            m_capacity = m_size * 2;
            arr = new T[m_capacity];
            int ind = 0;
            for(const auto& cur : list) {
                arr[ind++] = cur; 
            }
        }
        Vector(const Vector& other) {
            m_size = other.m_size;
            m_capacity = other.m_capacity;
            
            arr = new T[m_capacity];
            for(long long i = 0; i < m_size; i++) {
                arr[i] = other.arr[i];
            }
        }
        
        Vector(Vector&& other) noexcept : m_size(other.m_size), m_capacity(other.m_capacity), arr(other.arr){
            other.arr = nullptr;
            other.m_size = 0;
            other.m_capacity = 0;
        }

        Vector& operator = (Vector&& other) {
            if(this == &other) return *this;

            delete[] arr;
            arr = other.arr;
            m_size = other.m_size;
            m_capacity = other.m_capacity;


            other.arr = nullptr;
            other.m_size = 0;
            other.m_capacity = 0;
            return *this; 
        }

        Vector& operator = (const Vector& other) {
            if(this == &other) {
                return *this;
            }

            T* new_arr = new T[other.m_capacity];
        

            for(long long i = 0; i < other.m_size; i++) {
                new_arr[i] = other.arr[i];
            }
            delete[] arr;

            arr = new_arr;
            m_size = other.m_size;
            m_capacity = other.m_capacity;
            return *this;
        }

        explicit Vector(long long size) : m_size(size), m_capacity(2 * size), arr(new T[m_capacity]) {
        }
        Vector(long long size, T element) : m_size(size), m_capacity(2*size), arr(new T[m_capacity]) {
            std::fill(arr, arr + size, element);
        }

        Vector() : m_size(0), m_capacity(0), arr(nullptr) {}
        

        ~Vector() {
            delete[] arr;
        }


        long long size() const {
            return m_size;
        }
        long long capacity() const {
            return m_capacity;
        }

        void push_back(const T& ele) {
            if(m_size == m_capacity) {
                m_capacity = (m_capacity == 0) ? 1 : m_capacity * 2;
                T* new_arr = new T[m_capacity];
                for(long long i{}; i < m_size; i++) {
                    new_arr[i] = arr[i];
                }

                delete[] arr;
                arr = new_arr;
            } 
            arr[m_size++] = ele;
            return;
        }

        T& operator [](long long ind) {
            assert((ind >= 0 && ind < m_size) && "index out of bound");
            return arr[ind];
        }

        const T& operator[](long long ind) const {
            assert(ind >= 0 && ind < m_size && "index out of bound");
            return arr[ind];
        }

        void pop_back() {
            assert(m_size > 0 && "cannot pop from empty array");
            m_size--;
        }

        friend std::ostream& operator << (std::ostream& os, const Vector& v) {
            for(int i = 0; i < v.m_size; i++) {
                os << v[i] << " ";
            }
            return os;
        }

        T& front() {
            assert(m_size > 0 && "cannot access element");
            return arr[0];
        }

        T* begin() {
            return arr;
        }
        T* end() {
            return arr + m_size;
        }

        T& back() {
            assert(m_size > 0 && "cannot access element");
            return arr[m_size-1];
        }

        const T& front() const { assert(m_size > 0); return arr[0]; }
        const T& back()  const { assert(m_size > 0); return arr[m_size - 1]; }
        const T* begin() const { return arr; }
        const T* end()   const { return arr + m_size; }
};


int main() {
    Vector<int> v = {1,2,3,45, 0};

    v[0] = 3;
    std::cout << v << std::endl;
    std::sort(v.begin(), v.end());
    std::cout << v << std::endl;
    std::cout << v.size() << std::endl;
    
    int i{};
    std::cout << i << std::endl;
}