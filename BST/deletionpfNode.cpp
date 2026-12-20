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
bool search(Node* & root,int key){ // time complexity is O(height of tree)
    if(root==NULL){
        return false;
    }
    if(root->val == key){
        return true;
    }
    if(root->val>key){
        return search(root->left,key);
    }
    else{
        return search(root->right,key);
    }
}
pair<Node*,Node*> search_node(Node* &root,int node_del,Node* prev){
    if(root==NULL){
        return {prev,root};
    }
    if(root->val==node_del){
        return {prev,root};
    }
    else if(root->val>node_del){
        return search_node(root->left,node_del,root);
    }
    else{
        return search_node(root->right,node_del,root);
    }
}
Node* delete_node(Node* &root, int node_del){
    if(root==NULL){
        return NULL;
    }
    if(root->val==node_del){
        if(root->right==NULL || root->left==NULL){
            return root->right == NULL ? root->left : root->right;
        }
        else{
            Node* temp = root->right;
            while(temp->left!=NULL){
                temp=temp->left;
            }
            root->val = temp->val;
            root->right = delete_node(root->right,root->val);
        }
    }
    else if(root->val!=node_del){
        if(root->val>node_del){
            root->left = delete_node(root->left,node_del);
        }
        else{
            root->right = delete_node(root->right,node_del);
        }
    }
    return root;
}
int main() {
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    // given an array and you need build tree from it 
    vi arr={5,6,1,8,3,45,43,56,34,23};
    Node* root = BuildTree(arr);
    int node_del;
    cin>>node_del;
    root = delete_node(root,node_del);
    display4(root);
    return 0;
}