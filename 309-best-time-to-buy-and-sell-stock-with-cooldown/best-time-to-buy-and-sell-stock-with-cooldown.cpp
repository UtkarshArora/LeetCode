class Solution {
public:

    int getProfit(vector<int>& prices, bool bought, int index, vector<vector<int>>&memo)
    {
        if(index >= prices.size())
        {
            return 0;
        }
        int y = (bought == false)? 0 : 1;
        if(memo[index][y]!=-1)
        {
            return memo[index][y];
        }
        if(!bought)
        {
            int ans1 = -prices[index] + getProfit(prices, true, index+1, memo);
            int ans2 = getProfit(prices, false, index+1, memo); 
            memo[index][y] = max(ans1, ans2);
            return memo[index][y];
        }
        int ans1 = prices[index] + getProfit(prices, false, index+2, memo);
        int ans2 = getProfit(prices, true, index+1, memo);
        memo[index][y] = max(ans1, ans2);
        return memo[index][y];
    }
    int maxProfit(vector<int>& prices) {
        
        // for each index, I can buy from that index
        //int maxP = 0;
        int n = prices.size();
        vector<vector<int>>memo(n, vector<int>(2, -1));
        return getProfit(prices, false, 0, memo);
    }
};