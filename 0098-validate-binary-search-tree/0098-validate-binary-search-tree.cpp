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
    bool helper(TreeNode *root,long long maxi,long long mini){
        if(root == NULL) return true;
        TreeNode * curr = root;
        if(curr -> val >= maxi || curr -> val <=mini) return false;
        bool left = helper(root -> left,curr->val,mini);
        bool right = helper(root -> right,maxi,curr -> val);
        return left && right;
    }
    bool isValidBST(TreeNode* root) {
        long long mini = LLONG_MIN;
        long long maxi = LLONG_MAX;
        return helper(root,maxi,mini);
    }
};