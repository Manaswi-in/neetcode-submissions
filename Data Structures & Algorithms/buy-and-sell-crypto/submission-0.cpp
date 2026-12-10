class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int left_buy = 0;
        int ans = 0;

        int profit = 0;
        for(int right_sell = 1; right_sell < prices.size(); right_sell++) {
        if(prices[right_sell] < prices[left_buy]) {
            left_buy = right_sell;
        }

        profit = prices[right_sell] -  prices[left_buy];
        ans = max(profit,ans);
        }
        return ans;
    }
};
