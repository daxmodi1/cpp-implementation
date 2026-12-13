/**
 * @file
 * @owner Daxil Modi (daxmodi821@gmail.com)
 * @brief Demonstrates object construction and destruction with a shared counter.
 */

#include<bits/stdc++.h>

using namespace std;

class A {
  public:
  static inline int a = 0;

  A() {
    a++;
    cout << a << endl;
  }

  ~A() {
    a--;
    cout << a << endl;
  }
};

int main() {
  A{};
  A{};
  A{};
  
}