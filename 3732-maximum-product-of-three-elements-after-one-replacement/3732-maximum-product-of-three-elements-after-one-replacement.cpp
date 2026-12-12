class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long largest = INT_MIN;
        long long secoundLargest = INT_MIN;
        for (int i = 0; i < nums.size(); i++) {
            long long val = abs(nums[i]);
            if (val >= largest) {
                secoundLargest = largest;
                largest = val;
            } else if (val > secoundLargest) {
                secoundLargest = val;
            }
        }
        long long a1 = largest * secoundLargest * 100000;
        long long a2 = largest * secoundLargest * -100000;
        return max(a1, a2);
    }
};