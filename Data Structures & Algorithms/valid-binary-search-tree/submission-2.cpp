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
private:
    bool check(TreeNode* root, long long &prev){
        if(!root) return true;
        if(!check(root->left,prev)) return false;
        if(root->val<=prev) return false;
        prev=root->val;
        return check(root->right,prev);
    }
public:
    bool isValidBST(TreeNode* root) {
        long long prev=LLONG_MIN;
        return check(root,prev);
    }
};
