
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.size();
        int n = t.size();

        if (m > n) return false;

        int without = 0;
        int with = 0;

        for (char c : t) {

            if (with < m && s[with] == c) {
                with++;
            }

            with = max(with, without + 1);

            if (without < m && s[without] == c) {
                without++;
            }

            if (with == m) return true;
        }

        return false;
    }
};
