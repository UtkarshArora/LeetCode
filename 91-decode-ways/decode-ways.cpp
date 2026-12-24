class Solution {
public:

   
    // int countWays(string s, int index)
    // {
    //     if(index >= s.size())
    //     {
    //         return 1;
    //     }
    //     if(s[index] == '0')
    //     {
    //         return 0;
    //     }

    //     if(index+1 < s.size())
    //     {
            
    //     }
        
    // }
    int numDecodings(string s) {
        // at every index, I can take 1 char or take 2 chars
        // if I take 1 char, I return 1 and get the number of ways for n-1
        // if I take 2 chars, I return 2 and get number of ways for n-2

        // if current char is 0, I cannot lead from this, I have to stop here
        // at every index, i can take 1 char or 2 chars, if we take 2, then we need to check for 2
        int len = s.size();

        // counts the number of ways to decode from a particular index
        // dp[3] = 1; dp[2] = 1, dp[1] = 2, dp[0] = 3;

        vector<int>dp(len+1, 0);
        dp[len] = 1;
        for(int i = len - 1; i >=0 ; i--)
        {
            if(s[i] == '0')
            {
                dp[i] = 0;
                continue;
            }
            if(i + 1 < len)
            {
                int val = s[i] - '0';
                int val2 = s[i+1] - '0';
                int sum = val*10 + val2;
                if(sum <=26)
                {
                    dp[i] = dp[i+1] + dp[i+2];
                }
                else
                {
                    dp[i] = dp[i+1];
                }
            }
            else
            {
                dp[i] = dp[i+1];
            }
        }
        return dp[0];   
    }
};