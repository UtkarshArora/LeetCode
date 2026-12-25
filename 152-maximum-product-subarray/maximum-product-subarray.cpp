class Solution {
public:
    int maxProduct(vector<int>& nums) {
        
        int currProd = 1;
        int maxProd = INT_MIN;
        int n = nums.size();

        // find all subarrays, calculate the prod, and return the max one
        for(int i = 0; i < n ; i++)
        {
            int currProd = nums[i];
            maxProd = max(maxProd, currProd);
            for(int j = i+1 ; j < n ; j++)
            {
                currProd = currProd * nums[j];
                maxProd = max(currProd, maxProd);
            }
        }
        return maxProd;
    }
};