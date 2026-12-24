
class FindElements {
    unordered_set<int> st;

    void dfs(TreeNode* root, int val) {
        if (!root) return;

        root->val = val;
        st.insert(val);

        dfs(root->left, 2 * val + 1);
        dfs(root->right, 2 * val + 2);
    }

public:
    FindElements(TreeNode* root) {
        dfs(root, 0);
    }

    bool find(int target) {
        return st.count(target);
    }
};
