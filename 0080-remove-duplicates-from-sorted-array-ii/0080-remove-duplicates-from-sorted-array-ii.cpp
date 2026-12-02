
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int> mp;
        for(auto x : nums) {
            mp[x]++;
        }
        int ans = 0;
        for(auto x : nums) {
            if(mp[x] > 0) {
                int count = min(mp[x], 2);
                for(int k = 0; k < count; k++) {
                    nums[ans++] = x;
                }
                mp[x] = 0; 
            }
        }
        return ans;
    }
};
