class Solution {
public:

    // bool equalSum(vector<int>& nums, int index, int currSum, int otherSum, vector<vector<int>>&isTrue)
    // {
    //     if(otherSum == currSum)
    //     {
    //         return true;
    //     }
    //     if(index == nums.size())
    //     {
    //         return false;
    //     }
    //     if(isTrue[index][currSum]!=-1)
    //     {
    //         bool val = (isTrue[index][currSum] == 0)? false : true;
    //         return val;
    //     }
    //     bool ans = equalSum(nums, index+1, currSum + nums[index], otherSum - nums[index], isTrue) || equalSum(nums, index+1, currSum, otherSum, isTrue);
    //     isTrue[index][currSum] = (ans == false)? 0 : 1; 
    //     return ans;
    // }   
    bool canPartition(vector<int>& nums) {
        
       
        int n = nums.size();
        int sum_elements = accumulate(nums.begin(), nums.end(), 0);

        if(sum_elements%2!=0)
        {
            return false;
        }
        int targetSum = sum_elements/2;


        vector<vector<bool>>isTrue(n+1, vector<bool>(targetSum+1, false));

        for(int i = 0 ; i <= n ; i++)
        {
            isTrue[i][targetSum] = true;
        }
        for(int i = n-1 ; i >= 0 ; i--)
        {
            for(int j = targetSum-1 ; j >= 0; j--)
            {
                if((j + nums[i]) <= targetSum){
                    isTrue[i][j] = isTrue[i+1][j] || isTrue[i+1][j + nums[i]];
                }
                else{
                    isTrue[i][j] = isTrue[i+1][j];
                }
            }
        }
        return isTrue[0][0];
    }
};