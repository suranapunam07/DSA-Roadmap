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
class Solution {
public:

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
    }
};