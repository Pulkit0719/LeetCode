class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain) {
        int n = rain.size(), a = 0, b = 0;
        vector<string> ans(n);

        for (int i = 0; i < n; i++) {
            if (!rain[i])
                ans[i] = "None";
            else if (i + 1 < n && rain[i + 1] && a <= b) {
                ans[i] = "Alice";
                a++;
            }
            else {
                ans[i] = "Bob";
                b++;
            }
        }
        return ans;
    }
};