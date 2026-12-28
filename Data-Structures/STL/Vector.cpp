/**
 * @file
 * @brief C++ standard-library practice example for vector.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> v;
    v.push_back(23); // Pushback is used to push the element in the vector
    cout << "The capacity of the vector is: " << v.capacity() << endl;
    v.push_back(34);
    v.push_back(345);
    cout << "size of the vector is: " << v.size() << endl;             // size is used to print the size of vector
    cout << "The capacity of the vector is: " << v.capacity() << endl; // Capacity of the vector doubles after pushing element
    for (int i : v)
    {
        cout << i << " ";
    } cout<<endl;

    vector<int> t(4, 34);
    for (int i : t)
    {
        cout << i << " ";
    }
    cout << endl;
    t.pop_back(); // Popback function is used to pop the elements from the vector
    cout << endl;
    t.clear();
    cout << t.size() << endl;
    cout << t.capacity() << endl;

    v.insert(v.begin(),34);  // We can insert element in vector at any position
    for (int i : v)
    {
        cout << i << " ";
    } cout<<endl;
}