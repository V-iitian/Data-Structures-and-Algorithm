#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
        int val;
        Node* left;
        Node* right;
    
    
        Node(){
            this->left = NULL;
            this->right = NULL;
        }
        Node(int val){
            this->val = val;
            this->left = NULL;
            this->right=NULL;
        }
    
};
void build(vector<int>& arr, int& idx, Node*& tree){
    if(idx==arr.size()){
        return;
    }
    else if(arr[idx]==-1){
        idx+=1;
        return;
    }
    tree = new Node(arr[idx]);
    idx+=1;
    build(arr,idx,tree->left);
    build(arr,idx,tree->right);
    return;
}
int CNodes(Node*& tree){
    if(tree==NULL) return 0;
    return CNodes(tree->left)+CNodes(tree->right)+1;
}
// sum of Nodes function of a BT 

int sumofNodes(Node*& tree){
    if(tree==NULL) return 0;

    return sumofNodes(tree->left)+sumofNodes(tree->right)+tree->val;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    vector<int> arr={1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};
    Node* tree=NULL;
    int idx = 0;
    build(arr,idx,tree);
    cout<<CNodes(tree);
    cout<<endl<<"Sum of Nodes "<<sumofNodes(tree);
}