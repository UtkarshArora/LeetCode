class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        
        // start from current index, check for longest inc. from current index
        // O(n^2) time comp., 

        // always beneficial to pick the next bigger element with the least difference? -> not really

        // if I am picking up the next bigger number, then I need to check if getting that number gives me the longest subsequence

        // [3] -> 1
        // [2,3] -> 1
        // [3] -> 1
        // [0,2,3] -> 3
        // [1,2,3] -> 3 or [1,3,2]

        // next bigger number and its subsequence length

        int n = nums.size();
        vector<int>seq(n, 1);
        int res = 1;
        for(int i = n-2 ; i >= 0 ; i--)
        {
            int maxCount = 1;
            for(int j = i+1 ; j < n ; j++)
            {
                if(nums[j] > nums[i])
                {
                    maxCount = max(1 + seq[j], maxCount);
                }
            }
            seq[i] = maxCount;
            res = max(maxCount, res);
        }
        return res;
    }
};