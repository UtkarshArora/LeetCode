class Solution {
public:

    // int minChoices(int amount, vector<int>& coins, int index)
    // {
    //     if(amount == 0)
    //     {
    //         return 1;
    //     }
    //     if(amount < 0)
    //     {
    //         return 0;
    //     }
    //     if(index == coins.size())
    //     {
    //         return 0;
    //     }
    //     return minChoices(amount - coins[index], coins, index) + minChoices(amount, coins, index+1);
    // }

    int change(int amount, vector<int>& coins) {

        int n = coins.size();
        vector<vector<long>>dp(amount+1, vector<long>(n+1, 0));
        // minChoices, amount -> x, index-> y
        //dp[amount - coins[j]][j] + dp[amount][j+1];

        for(int j = 0 ; j < n ; j++)
        {
            dp[0][j] = 1;
        }
        for(int i = 1 ; i <= amount; i++)
        {
            for(int j = n-1; j >= 0 ; j--)
            {
                if(i >= coins[j])
                {
                    dp[i][j] = dp[i - coins[j]][j]%INT_MAX + dp[i][j+1]%INT_MAX;
                }
                else
                {
                    dp[i][j] = dp[i][j+1] % INT_MAX;
                }
            }
        }
        return dp[amount][0];
    }
};