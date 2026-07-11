#include<bits/stdc++.h>

using namespace std;

class A {
  public:
    int a;
    A(int val) : a(val) {}
};

class B : public A {
  int b;

  public:
    B(int val1, int val2) : A(val1), b(val2) {}
};

int main() {
  
  try {
    int p = 4, q = 0;
    if(q == 0) throw runtime_error("exeception!!!");
  } catch(exception &e) { 
    cerr << e.what() << endl;
  }

}