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

int Height(Node* &tree){
    if(tree==NULL){
        return 0;
    }
    int max1 = Height(tree->left);
    int max2 = Height(tree->right);
    return max(max1,max2)+1;
}
int main() {
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    vi arr={1,2,4,-1,-1,5,-1,6,-1,7,-1,-1,3,-1,-1};
    Node* tree=NULL;
    int idx = 0;
    build(arr,idx,tree);
    int height = Height(tree);
    cout<<"Node distance"<<height;
    cout<<endl<<"Edge Distance"<<height-1<<endl;
    return 0;
}