class Solution {
public:
    int maxProduct(vector<int>& nums) {
        
        // find all subarrays, calculate the prod, and return the max one

        //[3, 1, 2, 0, -1, 2, 7, -10]
        // currProd: -10, -70, -140, 140, 0, 2, 2, 6
        // maxProd: -10, 7, 14, -1, 0, 2, 2, 6

        //[2, 3, -2, 4]
        
        //  [2, 6, -12, -48].      if currProd * nums[i] > maxProd & nums[i]:
                                        // keep currProd  
                                        // otherwise
        //      [3, -6, -24]
        //          [-2, -8]
        //               [4]  

        // [-2, 0, -1]           // [-2]      

            int currProd = 1;
            int maxProd = INT_MIN;
            int n = nums.size();
            //int minProd = INT_MAX;
            for(int i = 0 ; i < n ; i++)
            {
                // keep a running prod, taking the max of individual elements as well
                currProd = currProd * nums[i];
                maxProd = max(maxProd, currProd);
                if(nums[i] > maxProd)
                {
                    maxProd = nums[i];
                }
                if(nums[i] == 0)
                {
                    currProd = 1;
                }
            }
            currProd = 1;
            for(int i = n-1 ; i >=0 ; i--)
            {
                // keep a running prod, taking the max of individual elements as well
                currProd = currProd * nums[i];
                maxProd = max(maxProd, currProd);
                if(nums[i] > maxProd)
                {
                    maxProd = nums[i];
                }
                if(nums[i] == 0)
                {
                    currProd = 1;
                }
            }
        return maxProd;
    }
};