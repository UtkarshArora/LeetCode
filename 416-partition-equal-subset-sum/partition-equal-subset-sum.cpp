class Solution {
public:

    bool equalSum(vector<int>& nums, int index, int currSum, int otherSum, vector<vector<int>>&isTrue)
    {
        if(otherSum == currSum)
        {
            return true;
        }
        if(index == nums.size())
        {
            return false;
        }
        if(isTrue[index][currSum]!=-1)
        {
            bool val = (isTrue[index][currSum] == 0)? false : true;
            return val;
        }
        bool ans = equalSum(nums, index+1, currSum + nums[index], otherSum - nums[index], isTrue) || equalSum(nums, index+1, currSum, otherSum, isTrue);
        isTrue[index][currSum] = (ans == false)? 0 : 1; 
        return ans;
    }   
    bool canPartition(vector<int>& nums) {
        
        // [1] [5,11,5]
        // [1, 5] [11,5]
        // [1,11] [5,5]
        // []

        // start with a particular index, and then check if we can find the sum of elements if we include the other elements, or if we exclude it
        int n = nums.size();
        int sum_elements = accumulate(nums.begin(), nums.end(), 0);
        vector<vector<int>>isTrue(n, vector<int>(sum_elements+1, -1));
        bool ans = equalSum(nums, 0, 0, sum_elements, isTrue);
        return ans;
    }
};