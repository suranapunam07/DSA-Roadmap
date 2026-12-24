class Solution {
public:

    unordered_map<int, int> mp;
    int postIndex;

    TreeNode* solve(vector<int>& inorder, vector<int>& postorder,
                    int start, int end)
    {
        if(start > end)
            return NULL;

        int rootValue = postorder[postIndex];
        postIndex--;

        TreeNode* root = new TreeNode(rootValue);

        int index = mp[rootValue];

        root->right = solve(inorder, postorder, index + 1, end);

        root->left = solve(inorder, postorder, start, index - 1);

        return root;
    }

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder)
    {
        int n = inorder.size();

        for(int i = 0; i < n; i++)
        {
            mp[inorder[i]] = i;
        }

        postIndex = n - 1;

        return solve(inorder, postorder, 0, n - 1);
    }
};