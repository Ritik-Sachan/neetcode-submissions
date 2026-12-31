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
    int find(TreeNode* root, int &k){
        if(!root) return -1;
        int l=find(root->left, k);
        k--;
        if(k==0) return root->val;
        return max(l,find(root->right,k));
    }
public:
    int kthSmallest(TreeNode* root, int k) {
        return find(root, k);
    }
};
