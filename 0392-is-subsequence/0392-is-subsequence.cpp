class Solution {
public:
    bool isSubsequence(string s, string t) {
        int i = 0, j = 0;
        while (i < static_cast<int>(s.size()) && j < static_cast<int>(t.size())) {
            if (s[i] == t[j]) {
                ++i;
            }
            ++j;
        }
        return i == static_cast<int>(s.size());
    }
};