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
// can be made more optimised in terms of code length 
// O(n) time complexity because no. of calls = length of preorder vector
void build(vi& arr, int& idx, Node*& tree){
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
// Preorder Traversal of the Binary Tree /O(n) time complexity 
void display(Node*& tree,int level){
    if(tree==NULL){
        return;
    }
    cout<<tree->val<<" "<<level<<endl;
    level+=1;
    display(tree->left,level);
    display(tree->right,level);
    return;
}
// Inorder Traversals;
void display2(Node*&tree){
    if(tree==NULL){
        return;
    }
    display2(tree->left);
    cout<<tree->val;
    display2(tree->right);
    return;
}
//  Postorder Traversal //O(n)
void display3(Node*&tree){
    if(tree==NULL){
        return;
    }
    display3(tree->left);
    display3(tree->right);
    cout<<tree->val;
    return;
}
// Level Order Traversal  Breadth first  // O(n) time and space complexity 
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
int main() {
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    vi arr={1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};
    Node* tree=NULL;
    int idx = 0;
    build(arr,idx,tree);
    // display(tree,0);
    display4(tree);
    return 0;
}