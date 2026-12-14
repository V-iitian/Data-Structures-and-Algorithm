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
    int maxLevelSum(TreeNode* root) {
        queue<pair<TreeNode*,int>> D;
        D.emplace(root,1);
        D.emplace(nullptr,-1);
        int final_idx = 0;
        int temp_idx = 0;
        int temp_sum= 0;
        int lvlsum=INT32_MIN;
        while(!D.empty()){
            TreeNode* curr = D.front().first;
            int lvl = D.front().second;
            D.pop();
            if(curr!=nullptr) temp_idx = lvl;
            if(curr!=nullptr){
                temp_sum+=curr->val;
                if(curr->left!=nullptr){
                    D.emplace(curr->left,lvl+1);
                }
                if(curr->right!=nullptr){
                    D.emplace(curr->right,lvl+1);
                }
            }
            else{
                if(temp_sum>lvlsum){
                    lvlsum = temp_sum;
                    final_idx = temp_idx;
                }
                temp_sum = 0;
                if(!D.empty()) D.emplace(nullptr,-1);
            }
        }
        return final_idx;
    }
};