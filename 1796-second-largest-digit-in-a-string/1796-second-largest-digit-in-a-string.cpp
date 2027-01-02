class Solution {
public:
    int secondHighest(string s) {
        string digits = "";
        for (auto i : s) {
            if (i == '1' || i == '2' || i == '3' || i == '4' || i == '5' ||
                i == '6' || i == '7' || i == '8' || i == '9' || i == '0') {
                digits += i;
            }
        }
        sort(digits.begin(), digits.end());
        set<int> sett;
        for (auto i : digits) {
            int x = i - '0';
            sett.insert(x);
        }

        if (sett.size() < 2)
            return -1;
        auto it = sett.rbegin();
        it++;

        return *it;
    }
};