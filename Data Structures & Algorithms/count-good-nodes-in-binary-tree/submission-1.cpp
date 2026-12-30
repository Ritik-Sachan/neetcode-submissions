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
    int count(TreeNode* root,int maxi){
        if(!root) return 0;
        maxi=max(maxi,root->val);
        int l=count(root->left,maxi);
        int r=count(root->right,maxi);
        return int(maxi==root->val) + r + l;
    }
public:
    int goodNodes(TreeNode* root) {
        return count(root,INT_MIN);
    }
};
