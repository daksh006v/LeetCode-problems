/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr\), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    bool validate(TreeNode* root, long int max, long int min){
        if(root == NULL){
            return true;
        }

        if(root-> val >= max || root->val <= min){
            return false;
        }

        bool left = validate(root->left,root->val, min);
        bool right = validate(root -> right, max, root->val);

       return left && right;
    }

    bool isValidBST(TreeNode* root) {
        long int min =  LONG_MIN;
        long int max = LONG_MAX;

        return validate(root, max, min);

    }
};