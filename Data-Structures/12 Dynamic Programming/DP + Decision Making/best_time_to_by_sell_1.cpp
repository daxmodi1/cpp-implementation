/**
 * @file
 * @brief Data-structure and algorithm practice example for best time to by sell 1.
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
    int maxProfit(vector<int>& prices) {
        ios_base::sync_with_stdio(false);
        cin.tie(0);
        cout.tie(0);
        int profit = 0;
        int mini = prices[0];

        for(int i = 0; i < prices.size(); i++){
            int diff = prices[i] - mini;
            profit = max(profit, diff);
            mini = min(mini, prices[i]);
        }
        return profit;
    }
};