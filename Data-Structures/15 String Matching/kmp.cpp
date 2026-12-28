/**
 * @file
 * @brief Data-structure and algorithm practice example for Knuth-Morris-Pratt.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

vector<int> kmp(const string &text, const string &pattern) {
    int n = text.size(), m = pattern.size();
    string p = " " + pattern;  
    vector<int> pi(m + 1, 0);
    vector<int> occurrences;
    int j = 0;
    for (int i = 2; i <= m; i++) {
        while (j > 0 && p[i] != p[j + 1])
            j = pi[j];
        if (p[i] == p[j + 1])
            j++;
        pi[i] = j;
    }
    j = 0;
    for (int i = 0; i < n; i++) {
        while (j > 0 && text[i] != p[j + 1])
            j = pi[j];
        if (text[i] == p[j + 1])
            j++;
        if (j == m) {
            occurrences.push_back(i - m + 1);
            j = pi[j];
        }
    }
    return occurrences;
}

int main() {
  return 0;
}