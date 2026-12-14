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
bool check(TreeNode*& root,TreeNode* subroot,int lvl1,int lvl2){
    if(root==NULL && subroot==NULL){
        return true;
    }
    else if(root==NULL && subroot!=NULL){
        return false;
    }
    else if(root!=NULL && subroot==NULL){
        return false;
    }
    if(root->val == subroot->val){
        bool one = check(root->left,subroot->left,lvl1+1,lvl2+1);
        bool two = check(root->right,subroot->right,lvl1+1,lvl2+1);
        // cout<<root->val<<subroot->val<<endl;
        // cout<<(one && two)<<endl;
        if(one==true && two==true && lvl1==lvl2) return true;
    }
    if(lvl1!=0 &&lvl2!=0) return false;
    return check(root->left,subroot,lvl1,lvl2)||check(root->right,subroot,lvl1,lvl2);
}
class Solution {
public:
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        bool ans = check(root,subRoot,0,0);
        return ans;
    }
};