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
    bool isIdentical(TreeNode* h1, TreeNode* h2) {
        if (!h1 && !h2) {
            return true;
        } else if (h1 && !h2) {
            return false;
        } else if (!h1 && h2) {
            return false;
        } else if (h1->val!=h2->val) {
            return false;
        }
        return isIdentical(h1->left,h2->left) 
        && isIdentical(h1->right,h2->right);
    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if (!root && !subRoot) {
            return true;
        } else if (root && !subRoot) {
            return false;
        } else if (!root && subRoot) {
            return false;
        }

        int result = false;
        if (root->val == subRoot->val) {
            result = isIdentical(root,subRoot);
        }
        return result || isSubtree(root->left, subRoot) || isSubtree(root->right, subRoot);
    }
};
