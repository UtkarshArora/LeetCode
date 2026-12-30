class Solution {
public:


    // int longestSeq(string text1, string text2, int index1, int index2)
    // {
    //     if(index1 == text1.size())
    //     {
    //         return 0;
    //     }
    //     if(index2 == text2.size())
    //     {
    //         return 0;
    //     }
    //     if(text1[index1] == text2[index2])
    //     {
    //         return 1 + longestSeq(text1, text2, index1+1, index2+1);
    //     }
    //     int ans1 = longestSeq(text1, text2, index1+1, index2);
    //     int ans2 = longestSeq(text1, text2, index1, index2+1);
    //     return max(ans1, ans2);
    // }
    int longestCommonSubsequence(string text1, string text2) {
        
        int len1 = text1.size(), len2 = text2.size();
        vector<vector<int>>dp(len1+1, vector<int>(len2+1, 0));
        for(int i = len1-1 ; i >=0 ; i--)
        {
            for(int j = len2-1 ; j >=0 ; j--)
            {
                if(text1[i] == text2[j])
                {
                    dp[i][j] = 1 + dp[i+1][j+1];
                }
                else
                {
                    dp[i][j] = max(dp[i+1][j], dp[i][j+1]);
                }
            }
        }
        return dp[0][0];
    }
};