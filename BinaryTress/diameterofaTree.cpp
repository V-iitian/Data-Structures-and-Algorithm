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
// my solution is O(n)
// you can also go with pair<int,int> as output instead of using maxi variable but mine is space optimissed too compare to that.
int diam(Node*& tree,int& maxi){
    if(tree==NULL){
        return 0;
    }
    int left = diam(tree->left,maxi);
    int right = diam(tree->right,maxi);
    maxi = max(left+right+1,maxi);
    return 1+max(left,right);
}
//O(n^2) you can do above by using height function i did the same but instead i used only O(n) complexity using one extra variable
int main() {
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    vector<int> arr={1,2,4,9,10,-1,-1,-1,-1,5,-1,6,-1,7,-1,-1,3,-1,-1};
    Node* tree=NULL;
    int idx = 0;
    build(arr,idx,tree);
    int maxi =0;
    diam(tree,maxi);
    cout<<"diam is "<<maxi;
    return 0;
}