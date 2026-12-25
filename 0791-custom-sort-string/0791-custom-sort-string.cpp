
class Solution {
public:
    string customSortString(string order, string s) {
        int freq[26] = {};

        for (char c : s)
            freq[c - 'a']++;

        string ans;

        for (char c : order) {
            ans.append(freq[c - 'a'], c);
            freq[c - 'a'] = 0;
        }

        for (int i = 0; i < 26; i++) {
            ans.append(freq[i], 'a' + i);
        }

        return ans;
    }
};
