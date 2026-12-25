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
    bool isValidBST(TreeNode* root) {
        if(root == NULL) return true;
        if(root -> left == NULL && root -> right == NULL) return true;
        if(root -> left == NULL && root -> right -> val <= root -> val) return false;
        if(root -> right == NULL && root -> left -> val >= root -> val) return false;
        if(root -> right -> val <= root -> val || root -> left -> val >= root -> val) return false;
        if(isValidBST(root -> left) == false) return false;
        if(isValidBST(root -> right) == false) return false;
        return true;
    }
};