/**
 * @file
 * @brief C++ language example covering unique adv.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<memory>

// custom deleter for unique_ptr
struct IntDeleter{
    void operator()(int* int_ptr) {
        std::cout << "IntDeleter called for " << std::endl;
        delete int_ptr;
    } 
};

int main()
{
    std::unique_ptr<int> m_ptr = std::make_unique<int>();
    return 0;
}
