class Solution {
public:
    long long appealSum(string s) {
        int n = s.length();
        vector<int> nums(26, -1);
        long long ans = 0;

        for (int i = 0; i < n; i++) {
            int index = s[i] - 'a';
            int prev = nums[index];
            long long co = 1LL*(i - prev) * (n - i);
            ans += co;
            nums[index] = i;
        }
        return ans;
    }
};