/**
 * @file
 * @brief C++ standard-library practice example for algorithm.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<vector>
#include<algorithm>
#include<numeric>
using namespace std;

int main() {
    vector<int> v;
    v.push_back(34);
    v.push_back(4);
    v.push_back(3);
    v.push_back(304);
    v.push_back(9);

    for(int i: v) {
        cout << i << " ";
    } cout << endl;

    sort(v.begin(), v.end()); // this function is used to sort the given vector or array
    cout << binary_search(v.begin(), v.end(), 34) << endl;  // inbuilt function of the binary search
    sort(v.begin(), v.end(), greater<int>()); // sort in desending order  

    for(int i: v) {
        cout << i << " ";
    } cout << endl;

    reverse(v.begin(), v.end()); // this function is used to reverse the given array or vector

    for(int i: v) {
        cout << i << " ";
    } cout << endl;

    // functions to find the min and max element
    cout << *max_element(v.begin(), v.end()) << endl;
    cout << *min_element(v.begin(), v.end()) << endl;
    
    // accumulate function is used to calculate the sum of the given vector or array
    cout << accumulate(v.begin(), v.end(), 0) << endl; 

    cout << count(v.begin(), v.end(), 1) << endl;  
    // count the particular number from a given array or vector


    // find(first_iterator, last_iterator, x) – Returns an iterator to the first occurrence of x in vector and points to last address of vector ((name_of_vector).end()) if element is not present in vector.
    find(v.begin(), v.end(), 34) != v.end()  ? cout << "element found" : cout << "not found";
    cout << endl;


    // arr.erase(position to be deleted) – This erases selected element in vector and shifts and resizes the vector elements accordingly.
    // arr.erase(unique(arr.begin(),arr.end()),arr.end()) – This erases the duplicate occurrences in sorted vector in a single line.
    v.erase(unique(v.begin(), v.end()), v.end());

    cout << distance(v.begin(),max_element(v.begin(), v.end())) << endl;
    // distance(first_iterator,desired_position) – It returns the distance of desired position from the first iterator.This function is very useful while finding the index. 

    return 0; 
}