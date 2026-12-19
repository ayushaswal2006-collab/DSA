/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
 bool BSTutilities(struct TreeNode* root,long l,long h){
    if(root==NULL)
    return true;
    if(root->val<=l || root->val>=h)
    return false;
    else
    return BSTutilities(root->left,l,root->val) && BSTutilities(root->right,root->val,h); 
}
bool isValidBST(struct TreeNode* root) {
    return BSTutilities(root,LONG_MIN,LONG_MAX);
}
