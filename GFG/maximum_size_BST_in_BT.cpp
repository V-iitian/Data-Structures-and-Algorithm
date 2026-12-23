/* Structure of a Binary Search Tree node
class Node {
public:
    int data;
    Node *left, *right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/
pair<bool,pair<int,pair<int,int>>> BST(Node* &root){
    if(root==NULL){
        return {true,{0,{INT32_MAX,-1}}};
    }
    pair<bool,pair<int,pair<int,int>>> left = BST(root->left);
    pair<bool,pair<int,pair<int,int>>> right = BST(root->right);
    if(left.first && right.first){
        if(left.second.second.second<root->data && right.second.second.first>root->data){
            return {true,{left.second.first+right.second.first+1,{min(left.second.second.first,root->data),max(right.second.second.second,root->data)}}};
        }
    }
    return {false,{max(left.second.first,right.second.first),{min(left.second.second.first,root->data),max(right.second.second.second,root->data)}}};
}
class Solution {
  public:
    int largestBst(Node *root) {
        // code here
        return BST(root).second.first;
        
        
    }
};