class Solution {
public:
    string reverseWords(string s) {
        int n = static_cast<int>(s.size());

        reverse(s.begin(), s.end());

        int write = 0;
        int read = 0;

        while (read < n) {
            while (read < n && s[read] == ' ') ++read;
            if (read >= n) break;

            if (write > 0) s[write++] = ' ';

            int start = write;
            while (read < n && s[read] != ' ') {
                s[write++] = s[read++];
            }

            reverse(s.begin() + start, s.begin() + write);
        }

        s.resize(write);
        return s;
    }
};