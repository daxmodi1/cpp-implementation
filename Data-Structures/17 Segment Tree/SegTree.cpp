/**
 * @file
 * @brief Data-structure and algorithm practice example for seg tree.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include <bits/stdc++.h>
using namespace std;

class SegTree {
public:
    int len;
    vector<int> t;

    SegTree() {}
    SegTree(int l) {
        len = l;
        t.resize(4 * len);
    }

    void build(vector<int>& a, int v, int low, int high) {
        if (low == high) {
            t[v] = a[low];
            return;
        }
        int m = (low + high) / 2;
        build(a, 2 * v, low, m);
        build(a, 2 * v + 1, m + 1, high);
        t[v] = t[2 * v] + t[2 * v + 1];
    }

    int query(int v, int low, int high, int l, int r) {
        if (low > r || high < l)
            return 0;
        if (l <= low && high <= r)
            return t[v];

        int m = (low + high) / 2;
        int leftAns = query(2 * v, low, m, l, r);
        int rightAns = query(2 * v + 1, m + 1, high, l, r);
        return leftAns + rightAns;
    }

    void update(int v, int low, int high, int id, int val) {
        if (low == id && high == id) {
            t[v] = val;
            return;
        }
        if (id > high || id < low)
            return;

        int m = (low + high) / 2;
        update(2 * v, low, m, id, val);
        update(2 * v + 1, m + 1, high, id, val);
        t[v] = t[2 * v] + t[2 * v + 1];
    }

    void build(vector<int>& a) { build(a, 1, 0, len - 1); }

    int query(int l, int r) { return query(1, 0, len - 1, l, r); }

    void update(int id, int val) { update(1, 0, len - 1, id, val); }
};

  int main()
  {
  
    int n = 8;
    vector<int> a = {1, 2, 1, 4, 2, 3, 1, 1};
    
    SegTree SegTree(n);
    SegTree.build(a);
    for(int i=0; i<n; i++){
      cout<< SegTree.query(i, i) <<" ";
    }cout<<endl;
    
    int sum = SegTree.query(1, 5);
    cout<< "Sum for range id = 1 to id = 5 is: "<<sum<<endl;

    SegTree.update(2, 10);
    sum = SegTree.query(1, 5);
    cout<< "New Sum for range id = 1 to id = 5 is: "<<sum<<endl;
  }