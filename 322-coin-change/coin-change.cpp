class Solution {
public:

    //int res = INT_MAX;

    // int countCoins(vector<int>& coins, int amount, int index, vector<vector<int>>&dp)
    // {
    //     if(amount == 0)
    //     {
    //         return 0;
    //     }
    //     if(amount < 0)
    //     {
    //         return -1;
    //     }
    //     if(index == coins.size())
    //     {
    //         return -1;
    //     }
    //     if(dp[amount][index]!=INT_MAX)
    //     {
    //         return dp[amount][index];
    //     }
    //     // either we take this denomination or not
    //     int ans1 = countCoins(coins, amount - coins[index], index, dp);
    //     int ans2 = countCoins(coins, amount, index+1, dp);

    //     if(ans1!=-1)
    //     {
    //         ans1+=1;
    //     }
    //     if(ans1 == -1 && ans2 == -1)
    //     {
    //         dp[amount][index] = -1;
    //         return -1;
    //     }
    //     if(ans2 == -1)
    //     {
    //         dp[amount][index] = min(dp[amount][index], ans1);
    //         return dp[amount][index];
    //     }
    //     if(ans1 == -1)
    //     {
    //         dp[amount][index] = min(dp[amount][index], ans2);
    //         return dp[amount][index];
    //     }
    //     dp[amount][index]= min(dp[amount][index], min(ans1, ans2));
    //     return dp[amount][index];
    // }

    int coinChange(vector<int>& coins, int amount) {
        
        // consider all possible combination of coins and return the minimum number of coins from that

        // why we need all possible combinations and not greedy?
        // -> because greedy takes the biggest first and might need to put a lot of smaller ones later

        // whereas with recursion, we can consider all possible combinations and return the min. one


        int n = coins.size();
        //sort(coins.begin(), coins.end());
        vector<vector<int>>dp(amount+1, vector<int>(n+1, INT_MAX));
        for(int c_idx = 0 ; c_idx <= n ; c_idx++)
        {
            dp[0][c_idx] = 0;
        }
        for(int currVal = 1 ; currVal <= amount ; currVal++)
        {
            for(int c_idx = n-1 ; c_idx >= 0 ; c_idx--)
            {
                int val = coins[c_idx];
                dp[currVal][c_idx] = dp[currVal][c_idx+1];

                if(val <= currVal && dp[currVal - val][c_idx]!=INT_MAX){

                        dp[currVal][c_idx] = min(dp[currVal][c_idx], 1 + dp[currVal - val][c_idx]);
                }
            }
        }
        return dp[amount][0] == INT_MAX? -1 : dp[amount][0];

        //sort(coins.begin(), coins.end(), greater<int>());
        // return countCoins(coins, amount, 0, dp);
    }
};