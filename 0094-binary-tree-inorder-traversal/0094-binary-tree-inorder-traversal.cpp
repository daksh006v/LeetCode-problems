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
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> add;
        inorder(root, add);

        return add;
    }

        private:
        void inorder(TreeNode* node, vector<int>& add){
            if(node == nullptr){
                return;
            }

            inorder(node->left, add);
            add.push_back(node->val);
            inorder(node->right, add);
        }
};