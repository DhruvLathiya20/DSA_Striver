class Solution {
public:
    int divisorSubstrings(int num, int k) {
        string s = to_string(num);
        string temp = "";
        int count = 0;

        for (int i = 0; i < s.size(); i++) {
            temp += s[i];
            if (temp.size() == k) {
                int val = stoi(temp);
                if (val != 0 && num % val == 0)
                    count++;
                temp.erase(0, 1);
            }
        }
        return count;
    }
};