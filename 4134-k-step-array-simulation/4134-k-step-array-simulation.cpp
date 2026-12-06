class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n = nums.size();
        for (int j = 0; j < k; j++) 
        {
            vector<int> newArray = nums;
            for (int i = 0; i < nums.size(); i++) 
            {
                if (i > 0 && nums[i] > nums[i - 1]) newArray[i]++;
                if (i < n - 1 && nums[i] <= nums[i + 1]) newArray[i]--;
            }
            nums = newArray;
        }
        return nums;
    }
};