class Solution {
public:
    int uniquePaths(int m, int n) {
        long long ans = 1;
        int total = m + n - 2;

        for (int i = 1; i <= min(m - 1, n - 1); i++)
            ans = ans * (total - i + 1) / i;

        return ans;
    }
};