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
    int height(TreeNode* root){
        if(root == NULL) return 0;
        int left = height(root->left);
        int right = height(root->right);
        return max(left,right)+1;
    }
    bool isBalanced(TreeNode* root) {
    if(root == NULL) return true; 
    queue<TreeNode*>q;
    q.push(root);

    while(!q.empty()){
    TreeNode* curr = q.front();
    q.pop();

    if(curr != NULL){
        if(curr->left != NULL) q.push(curr->left);
        if(curr->right != NULL) q.push(curr->right);
        int res = abs(height(curr->left) - height(curr->right));
        if(res > 1) return false;
    }
    }
    return  true;
    }
};