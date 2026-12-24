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
    void left(TreeNode* root ,vector<int>&arr  ){
        if(root == NULL) return;
     queue<TreeNode*>q;
     q.push(root);
     while(!q.empty()){
        TreeNode* curr = q.front();
        q.pop();
        if(curr != NULL){
        arr.push_back(curr->val);
          q.push(curr->left);
          q.push(curr->right);}
        else arr.push_back(111);
     } 

    }

    void right(TreeNode* root ,vector<int>&arr  ){
        if(root == NULL) return;
     queue<TreeNode*>q;
     q.push(root);
     while(!q.empty()){
        TreeNode* curr = q.front();
        q.pop();
        if(curr != NULL){
        arr.push_back(curr->val);
          q.push(curr->right);
          q.push(curr->left);}
        else arr.push_back(111);
     } 

    }

    bool isSymmetric(TreeNode* root) {
        vector<int>arr1;
        vector<int>arr2;
        left(root ,arr1);
        right(root,arr2);
        return arr1 == arr2;
    }
};