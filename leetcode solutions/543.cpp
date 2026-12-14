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
int diam(TreeNode*& tree,int& maxi){
    if(tree==NULL){
        return 0;
    }
    int left = diam(tree->left,maxi);
    int right = diam(tree->right,maxi);
    maxi = max(left+right+1,maxi);
    return 1+max(left,right);
}
class Solution {
public:
    int diameterOfBinaryTree(TreeNode* root) {
        int maxi =0;
        diam(root,maxi);
        return maxi-1; // no. of edges = no. of nodes -1
    }
};