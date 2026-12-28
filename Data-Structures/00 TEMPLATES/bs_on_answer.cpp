/**
 * @file
 * @brief Reusable binary-search-on-answer algorithm template.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include <bits/stdc++.h>
using namespace std;
bool isValid(int m, const vector<int>& data) {
    int sub = 1, curr = 0;
    for (int x : data) {
        if (x > m) return false;
        if (curr + x > m) {
            sub++;
            curr = x;
        } else {
            curr += x;
        }
    }
    return sub <= m;
}

int binarySearchOnAnswers(const vector<int>& data) {
    int l = 0, h = 1e9, res = -1;
    while (l <= h) {
        int m = l + (h - l) / 2;
        if (isValid(m, data)) {
            res = m;
            h = m - 1;
        } else {
            l = m + 1;
        }
    }
    return res;
}
