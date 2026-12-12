class Solution {
public:
    vector<int> maxProductPair(vector<int>& nums, int target) {
        int n = nums.size();
        int maxProduct = INT_MIN;
        vector<int> ans = {-1,-1};
        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(i == j) continue;
                if(nums[i] > nums[j])
                {
                    int sum = nums[i] + nums[j];
                    if(sum == target)
                    {
                        int mul = nums[i] * nums[j];
                        if(mul > maxProduct)
                        {
                            maxProduct = mul;
                            ans = {i,j};
                        }
                        
                    }
                }
                
            }
        }
        return ans;
    }
};