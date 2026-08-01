#include<bits/stdc++.h>
using namespace std;


class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int max_profit = 0;
        int l = 0, r = 1;

        // proof : so we  use two pointer approach, where for left we compare with r and try to find
        // if there is any value less than r, if yes then we update the l value,
        // at the same time, we try to collect the profit when we find a value greater than l and shifting the pointer

        if(prices.size() == 1) return max_profit;

        while(r < prices.size()){

            if(prices[l] > prices[r]){
                l = r;
                r++;
            }
            else{
                int profit = prices[r] - prices[l];
                // cout << prices[l] << " " << prices[r] << "\n";
                max_profit = max(max_profit, profit);
                r++;
            }
        }

        return max_profit;
    }
};

int main(){
    Solution s;

    vector<int> prices = {7,1,5,3,6,4};

    cout << s.maxProfit(prices) << "\n";

    return 0;
}