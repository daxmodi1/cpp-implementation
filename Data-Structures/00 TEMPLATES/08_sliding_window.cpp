/**
 * @file
 * @brief Reusable sliding-window algorithm template.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

int main() {
    vector<int> A;
    int l = 0, ans = 0, N = A.size();
    for (int r = 0; r < N; ++r) {
        // CODE: use A[r] to update state which might make the window invalid
        while ( "invalid()") { // when invalid, keep shrinking the left edge until it's valid again
            // CODE: update state using A[l]
        }
        ans = max(ans, r - l + 1); // the window [l, r] is the maximum window we've found thus far
    }
    return ans;
}
