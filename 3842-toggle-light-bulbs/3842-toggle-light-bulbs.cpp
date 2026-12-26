
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_set<int> st;

        for (int b : bulbs) {
            if (st.count(b))
                st.erase(b);
            else
                st.insert(b);
        }

        vector<int> ans(st.begin(), st.end());
        sort(ans.begin(), ans.end());

        return ans;
    }
};
