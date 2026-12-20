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

 // there's a better solution for this problem in that case you could send the range as the input to function isValideBST and check whether that the root value is in the range or not if not return false from that point only it may give better complexity in some cases 
 
pair<bool,pair<int,int>> isValideBST(TreeNode* root){
    if(root->right==NULL && root->left==NULL){
        return {true,{root->val,root->val}};
    }
    bool ans1 = true;
    pair<bool,pair<int,int>> ans2;
    pair<bool,pair<int,int>> ans3;
    int mini= root->val;
    int maxi = root->val;
    if(root->right!=NULL){
        ans3 = isValideBST(root->right);
        if(root->val>=ans3.second.first) ans1 = false;
        else ans1= ans1&&ans3.first;
        mini = min(mini,ans3.second.first);
        maxi = max(maxi,ans3.second.second);
    }
    if(root->left!=NULL){
        ans2 = isValideBST(root->left);
        if(root->val<=ans2.second.second) ans1 = false;
        else ans1= ans1&&ans2.first;
        mini = min(mini,ans2.second.first);
        maxi = max(maxi,ans2.second.second);
    }
    return {ans1,{mini,maxi}};
}
class Solution {
public:
    bool isValidBST(TreeNode* root) {
        return isValideBST(root).first;
    }
};