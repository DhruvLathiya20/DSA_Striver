class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxLength = 0;
        int left = 0;
        unordered_map<char, int> lastSeen;

        for (int i = 0; i < s.length(); i++) {
            char c = s[i];
            if (lastSeen.find(c) != lastSeen.end() && lastSeen[c] >= left) {
                left = lastSeen[c] + 1;
            }
            maxLength = max(maxLength, i - left + 1);
            lastSeen[c] = i;
        }

        return maxLength;        
    }
};