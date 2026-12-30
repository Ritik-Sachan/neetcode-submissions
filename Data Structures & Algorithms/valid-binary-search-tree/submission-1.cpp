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
    bool check(TreeNode* root, int &prev){
        if(!root) return true;
        bool k=true;
        bool l=check(root->left,prev);
        if(root->val>prev) prev=root->val;
        else k=false;
        bool r=check(root->right,prev);
        return k & l & r;
    }
public:
    bool isValidBST(TreeNode* root) {
        int prev=INT_MIN;
        return check(root,prev);
    }
};
