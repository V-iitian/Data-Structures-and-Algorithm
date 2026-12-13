#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <map>
#include <set>
#include <queue>
#include <stack>
#include <cmath>
#include<unordered_map>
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
// BFS will be better here since its difficult to do the required work with DFS 
// took hint of Horizontal distance;
void topview(Node* &tree,map<int,int>& hdist){
    if(tree==NULL) return;
    queue<pair<Node*,int>> D;
    D.push(make_pair(tree,0));
    while(!D.empty()){
        Node* curr= D.front().first;
        int hdis = D.front().second;
        D.pop();
        if(curr!=NULL){
            if(hdist.count(hdis)==0) hdist[hdis]=curr->val;
            if(curr->left!=NULL){
                D.push(make_pair(curr->left,hdis-1));
            }
            if(curr->right!=NULL){
                D.push(make_pair(curr->right,hdis+1));
            }
        }   
    }
}
int main() {
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    vector<int> arr={1,2,-1,4,-1,5,-1,6,-1,-1,3,-1,-1};
    Node* tree=NULL;
    int idx = 0;
    build(arr,idx,tree);
    map<int,int> hdist;
    topview(tree,hdist);
    for(auto it : hdist){
        cout<<it.second<<" ";
    }
    return 0;
}