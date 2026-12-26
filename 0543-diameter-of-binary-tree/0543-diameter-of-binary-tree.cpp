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
    int diameter(TreeNode* root) {
        if(root == NULL) return 0;
          int left = diameter(root->left);
          int right = diameter(root->right);
        return max(left,right)+1;
    }
    int diameterOfBinaryTree(TreeNode* root) {
        if(root == NULL) return 0;
          queue<TreeNode*>q;
          q.push(root);
         int res = 0;
          while(!q.empty()){
          TreeNode* curr = q.front();
          q.pop();
          if(curr != NULL){
            int left =diameter(curr->left);
            int right = diameter(curr->right);
            res = max(res , left+right);
            q.push(curr->left);
            q.push(curr->right);
          }

          }
        return res;
    }
};