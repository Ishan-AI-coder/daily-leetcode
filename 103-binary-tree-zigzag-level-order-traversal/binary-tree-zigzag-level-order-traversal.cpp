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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        if(root==NULL) return {};
        queue<TreeNode* > Q;
        Q.push(root);
        vector<vector<int>> ans;
        int f=0;
        while(!Q.empty()){
            int size=Q.size();
            vector<int> level;
            for(int i=0;i<size;i++){
                auto curr=Q.front();
                Q.pop();
                level.push_back(curr->val);
                if(curr->left) Q.push(curr->left);
                if(curr->right) Q.push(curr->right);
            }
            if(f==1){
                reverse(level.begin(),level.end());
            }
            f=(f+1)%2;
            ans.push_back(level);
        }
        return ans;
    }
};