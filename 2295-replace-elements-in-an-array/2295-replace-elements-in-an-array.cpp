class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,vector<vector<int>>& operations) {
        vector<int> pos(1000001, -1);
        for (int i = 0; i < nums.size(); i++) {
            pos[nums[i]] = i;
        }
        for (auto &op : operations) {
            int oldVal = op[0];
            int newVal = op[1];
            int idx = pos[oldVal];
            nums[idx] = newVal;
            pos[newVal] = idx;
            pos[oldVal] = -1;
        }
        return nums;
        // unordered_map<int, int> mp;
        // for (int i = 0; i < nums.size(); i++) {
        //     mp[nums[i]] = i;
        // }
        // for (int i = 0; i < operations.size(); i++) {
        //     int oldVal = operations[i][0];
        //     int newVal = operations[i][1];
        //     int index = mp[oldVal];
        //     nums[index] = newVal;
        //     mp.erase(oldVal);
        //     mp[newVal] = index;
        // }
        // return nums;
    }
};