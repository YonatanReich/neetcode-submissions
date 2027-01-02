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
    int best_height = 0;

    int height(TreeNode* node){
        if(!node){
            return 0;
        }
        int r = height(node->right);
        int l = height(node->left);
        best_height = std::max(best_height, l+r);
        return 1 + std::max(l,r);
    }


public:
    int diameterOfBinaryTree(TreeNode* root) {
        height(root);
        return best_height;
    }
};
