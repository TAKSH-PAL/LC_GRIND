// Title: Best Time to Buy and Sell Stock with Cooldown
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-cooldown/

        int buy = INT_MIN;
        int n = prices.size();
    int maxProfit(vector<int>& prices) {
        int sell = 0;
public:
class Solution {
        int prev_sell = 0;
        for(int i = 0;i<n;i++){
            int prev_buy = buy;
            buy = max(buy , prev_sell - prices[i]);
            prev_sell = sell;
            sell = max(sell , prev_buy + prices[i]);
        }
        return sell;
    }
};
