class Solution {
public:
    int thirdMax(vector<int>& nums) {
        long c1 = LONG_MIN, c2 = LONG_MIN, c3 = LONG_MIN;
        for (auto i : nums) {
            if (c1 == i || c2 == i || c3 == i)continue;
            if (i > c1) 
            {
                c3 = c2;
                c2 = c1;
                c1 = i;
            } 
            else if (i > c2) 
            {
                c3 = c2;
                c2 = i;
            } 
            else if (i > c3) 
            {
                c3 = i;
            }
        }
        return c3 == LONG_MIN ? c1 : c3;
    }
};

// class Solution {
// public:
//     int thirdMax(vector<int>& nums) {
//         sort(nums.begin(), nums.end());
//         int n = size(nums) - 1;
//         int dist_count = 1;
//         int maxEl = nums[n];
//         int currEl = nums[n];
//         for (int i = n - 1; i >= 0; i--) {
//             if (currEl != nums[i]) {
//                 dist_count++;
//                 currEl = nums[i];
//             }

//             if (dist_count == 3)
//                 return nums[i];
//         }

//         return maxEl;
//     }
// };