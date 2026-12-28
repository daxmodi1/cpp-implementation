/**
 * @file
 * @brief C++ language example covering union.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>

union money
{
    int rice;
    char car;
    float pounds;
};

int main()
{   
    money m1;
    m1.rice = 34;
    std::cout<<m1.rice<<std::endl;
    std::cout<<m1.car<<std::endl;
    std::cout<<m1.pounds<<std::endl <<std::endl;
    //union will only store one val ue at a time, so when we assign a value to rice, the values of car and pounds will be overwritten and may not give meaningful results.

    m1.car = 'u';
    std::cout<<m1.rice<<std::endl;  // This will likely print a garbage value since the memory is now being used to store 'A'.
    return 0;
}

