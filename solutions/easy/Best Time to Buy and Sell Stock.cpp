// Title: Best Time to Buy and Sell Stock
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

    }
    int maxProfit(vector<int>& prices) {
        int hold = -1e9;

        for(auto price : prices){
            sold = max(price+hold,sold);
        }
    }
        return sold;
        return -1e9;
        else return max(-prices[n-1] , trade(prices,n-1,0));
            return max(prices[n-1]+trade(prices,n-1,0),trade(prices,n-1,1));
        }
        int sold = 0;
            hold = max(-price , hold);
};
