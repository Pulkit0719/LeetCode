class Solution {
public:
    int minSetBits(vector<int>& nums, int k) {
        int n = nums.size();
        int mx = *max_element(nums.begin(), nums.end());

        if (mx == 0) return -1;

        int B = 32 - __builtin_clz(mx);
        int U = 1 << B;

        vector<char> bad(U, 0);
        vector<int> cnt(B, 0);

        for (int i = 0; i < n; i++) {
            for (int b = 0; b < B; b++)
                if (nums[i] >> b & 1) cnt[b]++;

            if (i >= k - 1) {
                int x = 0;

                for (int b = 0; b < B; b++)
                    if (cnt[b] == k) x |= 1 << b;

                bad[x] = 1;

                int v = nums[i - k + 1];
                for (int b = 0; b < B; b++)
                    if (v >> b & 1) cnt[b]--;
            }
        }

        for (int b = 0; b < B; b++)
            for (int mask = 0; mask < U; mask++)
                if (mask & (1 << b))
                    bad[mask] = bad[mask] || bad[mask ^ (1 << b)];

        int mxBits = -1;

        for (int mask = 0; mask < U; mask++)
            if (!bad[mask])
                mxBits = max(mxBits, __builtin_popcount((unsigned)mask));

        return mxBits == -1 ? -1 : B - mxBits;
    }
};