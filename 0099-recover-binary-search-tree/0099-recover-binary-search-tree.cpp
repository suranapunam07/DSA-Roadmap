class Solution 
{
    TreeNode* first;
    TreeNode* prev;
    TreeNode* middle;
    TreeNode* last;

public:
    void inorder(TreeNode* root)
    {
        if(root == NULL)
        {
            return;
        }

        inorder(root->left);

        if(prev != NULL && root->val < prev->val)
        {
            if(first == NULL)
            {
                first = prev;
                middle = root;
            }
            else
            {
                last = root;
            }
        }

        prev = root;

        inorder(root->right);
    }

    void recoverTree(TreeNode* root) 
    {
        first = NULL;
        middle = NULL;
        last = NULL;
        prev = NULL;

        inorder(root);

        if(first != NULL && last != NULL)
        {
            swap(first->val, last->val);
        }
        else if(first != NULL && middle != NULL)
        {
            swap(first->val, middle->val);
        }
    }
};