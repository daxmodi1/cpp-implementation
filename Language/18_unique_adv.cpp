/**
 * @file
 * @brief C++ language example covering unique adv.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<memory>
using namespace std;

// custom deleter for unique_ptr
struct IntDeleter{
    void operator()(int* int_ptr) {
        cout << "IntDeleter called for " << endl;
        delete int_ptr;
    } 
};

int main()
{
    unique_ptr<int> m_ptr = make_unique<int>();
    return 0;
}
