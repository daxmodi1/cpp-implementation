/**
 * @file
 * @brief C++ language example covering macros.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<source_location>

// macros are good for replacing comman text but we don't know the type explicitly
#define PI 3.14

// this is more typesafe because we explicitly defined the types
constexpr float pi = 3.14; // preferred
#define DEBUG 1


int main()
{
    

    #if DEBUG
        std::cout << PI << std::endl;
    #else 
        std::cout << "No debug" << std::endl;
    #endif

    // These are the predefined macros in C++ which are used to get the information about the compilation time, date, file name and line number of the code.
    std::cout << __TIME__ << std::endl; // prints the time of compilation
    std::cout << __DATE__ << std::endl; // prints the date of compilation
    std::cout << __FILE__ << std::endl; // prints the file name of compilation
    std::cout << __LINE__ << std::endl; // prints the line number of compilation

    // new Way in c++20 to get the source location information
    std::source_location loc = std::source_location::current();

    std::cout << loc.file_name() << std::endl; // prints the file name of compilation
    std::cout << loc.line() << std::endl; // prints the line number of compilation
    std::cout << loc.column() << std::endl; // prints the column number of compilation
    std::cout << loc.function_name() << std::endl; // prints the function name of compilation
    return 0;
}
