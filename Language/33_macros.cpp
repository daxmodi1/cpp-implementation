/**
 * @file
 * @brief C++ language example covering macros.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<source_location>
using namespace std;

// macros are good for replacing comman text but we don't know the type explicitly
#define PI 3.14

// this is more typesafe because we explicitly defined the types
constexpr float pi = 3.14; // preferred
#define DEBUG 1


int main()
{
    

    #if DEBUG
        cout << PI << endl;
    #else 
        cout << "No debug" << endl;
    #endif

    // These are the predefined macros in C++ which are used to get the information about the compilation time, date, file name and line number of the code.
    cout << __TIME__ << endl; // prints the time of compilation
    cout << __DATE__ << endl; // prints the date of compilation
    cout << __FILE__ << endl; // prints the file name of compilation
    cout << __LINE__ << endl; // prints the line number of compilation

    // new Way in c++20 to get the source location information
    source_location loc = source_location::current();

    cout << loc.file_name() << endl; // prints the file name of compilation
    cout << loc.line() << endl; // prints the line number of compilation
    cout << loc.column() << endl; // prints the column number of compilation
    cout << loc.function_name() << endl; // prints the function name of compilation
    return 0;
}
