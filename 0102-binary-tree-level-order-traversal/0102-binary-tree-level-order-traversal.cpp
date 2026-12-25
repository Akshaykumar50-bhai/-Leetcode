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
        vector<vector<int>>arr;
        if(root == NULL) return arr;
        queue<TreeNode*>q;
         vector<int>temp;
        int i =0;
        q.push(root);
        q.push(NULL);
        while(!q.empty()){
            TreeNode* curr = q.front();
            q.pop();
            if(curr == NULL){
             arr.push_back(temp);
             
             temp.clear();
             if(!q.empty())q.push(NULL);
            }else{
             temp.push_back(curr->val);
             if(curr->left != NULL)q.push(curr->left);
             if(curr->right != NULL)q.push(curr->right);
            }
        }
        return arr;
    }
};