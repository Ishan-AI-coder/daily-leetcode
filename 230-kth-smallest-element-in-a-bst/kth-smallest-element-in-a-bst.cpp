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
    // We know that the inorder traversal will give the BST in ascending order
    void inorder(TreeNode* root, int &k, int &ans, bool &flag) {
        if(root == NULL || flag) return;

        inorder(root->left, k, ans, flag);

        if(flag) return;

        k--;

        if(k == 0) {
            ans = root->val;
            flag = true;
            return;
        }

        inorder(root->right, k, ans, flag);
    }
    int kthSmallest(TreeNode* root, int k) {
        int ans;
        bool flag=false;
        inorder(root,k,ans,flag);
        return ans;
    }
};