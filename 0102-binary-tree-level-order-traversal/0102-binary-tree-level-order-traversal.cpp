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
        if(root==NULL){
            return {};
        }
        vector<vector<int>>v;
        deque<TreeNode*>q;
        q.push_front(root);
        while(!q.empty())
        {
            int size=q.size();
            vector<int>n;
            while(size--)
            {
                TreeNode* vals=q.front();
                q.pop_front();
                n.push_back(vals->val);
                if(vals->left)
                q.push_back(vals->left);
                if(vals->right)
                q.push_back(vals->right);
            }
            v.push_back(n);
        }
        return v;
    }
};