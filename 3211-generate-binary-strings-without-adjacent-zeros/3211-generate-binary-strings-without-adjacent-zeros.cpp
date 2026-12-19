class Solution {
public:
    vector<string> validStrings(int n) {
        vector<string> ans;
        string s;

        function<void(int)> dfs = [&](int i) {
            if (i == n) {
                ans.push_back(s);
                return;
            }

            s += '1';
            dfs(i + 1);
            s.pop_back();

            if (s.empty() || s.back() != '0') {
                s += '0';
                dfs(i + 1);
                s.pop_back();
            }
        };

        dfs(0);
        return ans;
    }
};