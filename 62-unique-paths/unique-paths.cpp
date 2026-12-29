class Solution {
public:

    // int unique(int x, int y, int m, int n)
    // {
    //     if(x == m-1 || y == n-1)
    //     {
    //         return 1;
    //     }
    //     return unique(x+1, y, m, n) + unique(x, y+1, m, n);
    // }
    int uniquePaths(int m, int n) {
        
       vector<vector<int>>memo(m, vector<int>(n, 0));
        for(int i = 0; i < m ; i++)
        {
           memo[i][n-1] = 1;
        }
        for(int j = 0; j < n ; j++)
        {
           memo[m-1][j] = 1;
        }
        for(int i = m-2 ; i >=0 ; i--)
        {
            for(int j = n-2 ; j >=0 ; j--)
            {
                memo[i][j] = memo[i+1][j] + memo[i][j+1];
            }
        }
       //return unique(0, 0, m, n);
       return memo[0][0];
    }
};