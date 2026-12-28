/**
 * @file
 * @brief Scratch example for string in the C++ standard library.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<cstddef>
#include<iostream>

class String {
    char* data = nullptr;
    std::size_t m_capacity = 0;
    std::size_t m_size = 0;

public:
    bool empty() const { return m_size == 0; }
};

int main() {
    String text;
    std::cout << "Empty string: " << std::boolalpha << text.empty() << '\n';
}
