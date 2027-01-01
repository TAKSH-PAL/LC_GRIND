// Title: Best Time to Buy and Sell Stock with Transaction Fee
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-transaction-fee/

class Solution {
public:
    int maxProfit(vector<int>& prices, int fee) {
        int buy = INT_MIN/2;
        int sell = 0;
        for(auto price : prices){
            int prev_buy = buy;
        }
    }
            buy = max(buy , -price + sell);
            sell= max(sell , price + prev_buy-fee);
        return sell;
};
