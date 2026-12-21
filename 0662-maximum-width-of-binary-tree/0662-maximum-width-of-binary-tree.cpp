class Solution {
public:
    int widthOfBinaryTree(TreeNode* root) {
        if (root == NULL) return 0;

        queue<pair<TreeNode*, unsigned long long>> q;
        q.push({root, 0});

        unsigned long long maxWidth = 0;

        while (!q.empty()) {
            int levelSize = q.size();

            unsigned long long firstNodeIndex = q.front().second;

            unsigned long long leftmostIndex = 0;
            unsigned long long rightmostIndex = 0;

            for (int i = 0; i < levelSize; i++) {
                auto current = q.front();
                q.pop();

                TreeNode* node = current.first;

                unsigned long long currentIndex =
                    current.second - firstNodeIndex;

                if (i == 0) {
                    leftmostIndex = currentIndex;
                }

                if (i == levelSize - 1) {
                    rightmostIndex = currentIndex;
                }

                if (node->left) {
                    q.push({node->left, 2 * currentIndex + 1});
                }

                if (node->right) {
                    q.push({node->right, 2 * currentIndex + 2});
                }
            }

            unsigned long long currentWidth =
                rightmostIndex - leftmostIndex + 1;

            maxWidth = max(maxWidth, currentWidth);
        }

        return maxWidth;
    }
};