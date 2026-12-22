class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> freq;
        for (int i = 0; i < s.length(); i++) freq[s[i]]++;
        vector<int> v;
        for (auto it : freq) v.push_back(it.second);
        sort(v.begin(), v.end());
        int distinct = v.size();
        int remove = distinct - k;
        int ans = 0;
        for (int i = 0; i < remove; i++) ans += v[i];
        return ans;
    }
};