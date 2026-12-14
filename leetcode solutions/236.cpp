/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
// O(n) time complexity and O(n) space complexity you can optimise space to O(1)
void find(TreeNode* &root,TreeNode* &p, TreeNode* q, TreeNode* lca, bool& pfnd,bool& qfnd){
    if(root==NULL){
        return;
    }
    if(root==p){
        pfnd = true;
        if(qfnd!=true) lca = p;
    }
    if(root==q){
        qfnd = true;
        if(pfnd!=true) lca = q;
    }
    if(pfnd && qfnd) return;
    find(root->left,p,q,lca,pfnd,qfnd);
    if(pfnd==true && qfnd != true) lca = root;
    if(pfnd!=true && qfnd==true) lca = root;
    find(root->right,p,q,lca,pfnd,qfnd); 
}
class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        TreeNode* lca = root;
        bool pfnd = false;
        bool qfnd = false;
        find(root,p,q,lca,pfnd,qfnd);
        return lca;
    }
};