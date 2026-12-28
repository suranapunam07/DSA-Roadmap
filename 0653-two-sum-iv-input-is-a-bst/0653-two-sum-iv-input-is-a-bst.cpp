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

//T.C = O(n) ans space.C = O(n)
class Solution 
{
public:
    void inorder(TreeNode* root, vector<int>& arr) 
    {
        if (root == NULL)
            return;

        inorder(root->left, arr);
        arr.push_back(root->val);
        inorder(root->right, arr);
    }

    bool findTarget(TreeNode* root, int k) 
    {
        vector<int> arr;
        inorder(root, arr);
        int left = 0;
        int right = arr.size() - 1;
        while (left < right) {
            int sum = arr[left] + arr[right];
            if (sum == k)
                return true;
            else if (sum < k)
                left++;
            else
                right--;
        }
        return false;
    }
};

//TC of inorder is O(n) and loops is O(n^2) space is O(n)
// class Solution {
// public:
//     void inorder(TreeNode* root, vector<int>& arr) {
//         if (root == NULL)
//             return;

//         inorder(root->left, arr);

//         arr.push_back(root->val);

//         inorder(root->right, arr);
//     }

//     bool findTarget(TreeNode* root, int k) {
//         vector<int> arr;

//         inorder(root, arr);

//         for (int i = 0; i < arr.size(); i++) {
//             for (int j = i + 1; j < arr.size(); j++) {
//                 if (arr[i] + arr[j] == k)
//                     return true;
//             }
//         }
//         return false;
//     }
// };