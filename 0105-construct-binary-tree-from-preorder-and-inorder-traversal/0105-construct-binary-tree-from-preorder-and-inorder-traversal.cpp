/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution 
{
public:

    unordered_map<int, int> mp;
    int preIndex;

    TreeNode* solve(vector<int>& preorder, vector<int>& inorder,
                    int start, int end)
    {
        if(start > end)
            return NULL;
        int rootValue = preorder[preIndex];
        preIndex++;
        TreeNode* root = new TreeNode(rootValue);
        int index = mp[rootValue];
        root->left = solve(preorder, inorder, start, index - 1);
        root->right = solve(preorder, inorder, index + 1, end);
        return root;
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder)
    {
        int n = inorder.size();
        for(int i = 0; i < n; i++)
        {
            mp[inorder[i]] = i;
        }
        preIndex = 0;
        return solve(preorder, inorder, 0, n - 1);
    }
};

/*
 TreeNode* build(vector<int>& preorder, vector<int>& inorder, int& index, int start, int end) 
    {
        if (start > end) 
        {
            return NULL;
        }

        int rootValue = preorder[index];
        index++;
        TreeNode* root = new TreeNode(rootValue);
        int position = start;
        while (inorder[position] != rootValue) 
        {
            position++;
        }
        root->left = build(preorder, inorder, index, start, position - 1);
        root->right = build(preorder, inorder, index, position + 1, end);

        return root;
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) 
    {
        int index = 0;
        return build(preorder, inorder, index, 0, inorder.size() - 1);
*/