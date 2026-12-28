/**
 * @file
 * @brief C++ example covering the most vexing parse.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include <iostream>
#include <vector>

struct Widget
{
    explicit Widget(int value = 0) : value(value) {}

    int value;
};

void mostVexingParseExample()
{
    // This is parsed as a function declaration: Widget w1();
    // It does not create a Widget object.
    Widget w1();

    // Braces unambiguously create a Widget object.
    Widget first{42};
    std::cout << "Brace initialization: " << first.value << '\n';

    // Extra parentheses force the argument expression instead of a declaration.
    Widget second((Widget()));
    std::cout << "Extra parentheses: " << second.value << '\n';
}

void vexingParseInConstructorArgument()
{
    // This style can be parsed as a declaration of a function named data:
    // std::vector<int> data(std::vector<int>(size), int value)
    // Use braces to make the intended object construction unambiguous.
    std::vector<int> data{1, 2, 3};
    std::cout << "Vector size: " << data.size() << '\n';
}

int main()
{
    mostVexingParseExample();
    vexingParseInConstructorArgument();

    return 0;
}
