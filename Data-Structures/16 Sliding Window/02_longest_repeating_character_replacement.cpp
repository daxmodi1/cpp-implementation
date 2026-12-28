/**
 * @file
 * @brief Data-structure and algorithm practice example for longest repeating char replace.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<bits/stdc++.h>
using namespace std;

int main()
{
   
    return 0;
}

class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> freq(26, 0);
        int i = 0, j = 0;
        int maxFreq = 0;
        int ans = 0;

        while (j < s.size()) {
            freq[s[j] - 'A']++;
            maxFreq = max(maxFreq, freq[s[j] - 'A']);
            if ((j - i + 1) - maxFreq <= k) {
                ans = max(ans, j - i + 1);
            } else {
                freq[s[i] - 'A']--;
                i++;
            }
            j++;
        }
        
        return ans;
    }
};
