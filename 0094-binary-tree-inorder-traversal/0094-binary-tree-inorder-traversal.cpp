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
        if(root==NULL)
        return {};
        vector<int>l=inorderTraversal(root->left);
        int s=root->val;
        vector<int>r=inorderTraversal(root->right);
        vector<int>v;
        for(int i=0;i<l.size();i++)
        v.push_back(l[i]);
        v.push_back(s);
        for(int i=0;i<r.size();i++)
        v.push_back(r[i]);

        return v;
    }
};