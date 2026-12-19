class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0;

        for (string& w : words) {
            for (char c : w) {
                if (i == s.size() || s[i++] != c)
                    return false;
            }
            if (i == s.size()) return true;
        }

        return false;
    }
};