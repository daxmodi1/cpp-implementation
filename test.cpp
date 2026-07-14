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