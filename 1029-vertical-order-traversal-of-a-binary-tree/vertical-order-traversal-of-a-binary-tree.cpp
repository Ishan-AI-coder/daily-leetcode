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
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        if(root== NULL) return {};
        map<int,map<int,priority_queue<int,vector<int>,greater<int>>>> nodesMap;
        queue<pair<TreeNode*, pair<int,int>>> Q;
        Q.push({root,{0,0}});
        while(!Q.empty()){
            int size=Q.size();
            for(int i=1;i<=size;i++){
                auto [node, coordinates] = Q.front();
                auto [row, col] = coordinates;
                nodesMap[col][row].push(node->val);
                Q.pop();
                if(node->left){
                    Q.push({node->left,{row+1,col-1}});
                }
                if(node->right){
                    Q.push({node->right,{row+1,col+1}});
                }

            }
            
        }
        vector<vector<int>> result;
        for(auto& p : nodesMap)
        {
            vector<int> column;
            for(auto& q : p.second)
            {
                while(!q.second.empty())
                {
                    column.push_back(q.second.top());
                    q.second.pop();
                }
            }
            result.push_back(column);
        }
        return result;
    }
};