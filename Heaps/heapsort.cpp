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
void heapify(vi& arr, int i,int size){
    while(2*i+1<size){
        if(arr[2*i+1]>arr[i]){
            if(2*i+2<size && arr[2*i+2]>arr[2*i+1]){
                swap(arr[2*i+2],arr[i]);
                i=2*i+2;
            }
            else{
                swap(arr[2*i+1],arr[i]);
                i=2*i+1;
            }
        }
        else{
            if(2*i+2<size && arr[2*i+2]>arr[i]){
                swap(arr[2*i+2],arr[i]);
                i=2*i+2;
            }
            else{
                break;
            }
        }
    }
    return;
}
void heapsort(vi& arr){
    for(int i=arr.size()/2-1;i>=0;i--){
        heapify(arr,i,arr.size());
    }
    int size = arr.size();
    for(int i=0;i<arr.size();i++){
        swap(arr[0],arr[size-1]);
        size-=1;
        heapify(arr,0,size);
    }
    return;
}
int main() {
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    vi arr={1,9,4,6,3,7,10,12};
    heapsort(arr);
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}