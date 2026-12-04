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

int main() {
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    vector<int> arr;
    for(int i=2;i<50;i+=2){
        arr.push_back(i);
    }
    int key;
    key = 25;
    int k=0;
    // O(logn) Algorithm
    for(int b=arr.size()/2;b>=1;b/=2){
        while(k+b<arr.size() && arr[k+b]<=key) k+=b;
    }
    if(arr[k]==key) cout<<k;
    else cout<<"key not found";
    return 0;
}