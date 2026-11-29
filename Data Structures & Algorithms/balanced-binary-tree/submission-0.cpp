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
bool res;
class Solution {
public:
    int helper2(TreeNode* root) {
        if (!root) {
            return 0;
        }
        int left  = 1 + helper2(root->left);
        int right = 1 + helper2(root->right);
        cout<<root->val<<" "<<left<<" "<<right<<endl;
        if (abs(left-right) > 1) {
            res = false;
        }
        return max(left,right);
    }

    bool isBalanced(TreeNode* root) {
        res = true;
        helper2(root);
        return res;
    }
};
