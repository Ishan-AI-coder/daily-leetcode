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
    bool helper_function(TreeNode *root,long long lower_limit,long long upper_limit)
        {
            if(root->val<=lower_limit || root->val>=upper_limit) return false;
            bool left=true,right=true;
            long long old_lower = lower_limit;
            long long old_upper = upper_limit;
            if(root->left)
            {
                upper_limit=root->val;
                left= helper_function(root->left,old_lower,upper_limit);
            }
            if(root->right)
            {
                lower_limit=root->val;
                right= helper_function(root->right,lower_limit,old_upper);
            }
            return left && right; 
        }
    bool isValidBST(TreeNode* root) {
        return helper_function(root,LLONG_MIN,LLONG_MAX);
    }
};