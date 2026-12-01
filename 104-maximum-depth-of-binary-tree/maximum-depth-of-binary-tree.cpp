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
    vector<vector<int>> levelOrder(TreeNode* root) {
        if(root==NULL) return {};
        queue<TreeNode*> Q;
        vector<vector<int>> levelOrderTraversal;
        Q.push(root);
        while(!Q.empty()){
            int size=Q.size();
            vector<int> curr_level;
            for(int i=1;i<=size;i++){
                auto curr=Q.front();
                Q.pop();
                curr_level.push_back(curr->val);
                if(curr->left!=NULL){   
                    Q.push(curr->left);
                }
                if(curr->right!=NULL){
                    Q.push(curr->right);
                }
            }
            levelOrderTraversal.push_back(curr_level);
        }
        return levelOrderTraversal;
    }
    int maxDepth(TreeNode* root) {
        vector<vector<int>> ans;
        ans=levelOrder(root);
        return ans.size();

    }
};