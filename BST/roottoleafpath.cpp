#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <map>
#include <set>
#include <queue>
#include <stack>
#include <cmath>

using namespace std;
typedef vector<int> vi;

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
void add_node(Node*& root,int val){ // time complexity is O(n^2)
    if(root->val>val){
        if(root->left == NULL){
            root->left = new Node(val);
        }
        else{
            add_node(root->left,val);
        }
    }
    if(root->val<val){
        if(root->right == NULL){
            root->right = new Node(val);
        }
        else{
            add_node(root->right,val);
        }
    }
    return;
}
Node* BuildTree(vi& arr){
    Node* root = new Node(arr[0]);
    for(int i=1;i<arr.size();i++){
        add_node(root,arr[i]);
    }
    return root;
}
// Breadth first Search Level Order Tranversal
void display4(Node*& tree){
    if(tree==NULL) return;
    queue<Node*> D;
    D.push(tree);
    D.push(NULL);
    while(!D.empty()){
        Node* curr = D.front();
        D.pop();
        if(curr!=NULL){
            cout<<curr->val<<" ";
            if(curr->left!=NULL){
                D.push(curr->left);
            }
            if(curr->right!=NULL){
                D.push(curr->right);
            }
        }
        else{
            cout<<endl;
            if(!D.empty()) D.push(NULL);
        }
        
    }
    return;
}
void display_path(vi& path,Node* & root){
    if(root->right==NULL && root->left==NULL){
        path.push_back(root->val);
        for(int i=0;i<path.size();i++){
            cout<<path[i]<<" ";
        }
        path.pop_back();
        cout<<endl;
        return;
    }
    path.push_back(root->val);
    if(root->left!=NULL) display_path(path,root->left);
    if(root->right!=NULL) display_path(path,root->right);
    path.pop_back();
    return;
}
int main() {
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    vi arr={5,6,1,8,3,45,43,56,34,23};
    Node* root = BuildTree(arr);
    display4(root);
    vi path;
    cout<<"\n\n\nPaths \n";
    display_path(path,root);
    return 0;
}