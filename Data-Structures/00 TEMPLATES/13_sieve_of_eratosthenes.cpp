/**
 * @file
 * @brief Reusable Sieve of Eratosthenes prime-generation template.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

vector<bool> seive(int size) {
  vector<bool> isP(size + 1, 1);
  for (int i = 2; i <= size; i++) {
      if (isP[i]) {
          for (int j = 2 * i; j <= size; j += i) {
              isP[j] = 0;
          }
      }
  }
  isP[0] = isP[1] = 0;
  return isP;
} 