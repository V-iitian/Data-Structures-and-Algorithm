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
template <typename T>
class max_heap{
    vector<T> maxi;
    public:
        push(T item){
            maxi.push_back(item);
            int i = maxi.size()-1;
            while(i>=0){
                if(maxi[i]>maxi[(i-1)/2]) swap(maxi[i],maxi[(i-1)/2]);
                else{
                    break;
                }
                i = (i-1)/2;
            }
        }
        pop(){ // known as heapify wala function in standard texts 
            swap(maxi[0],maxi[maxi.size()-1]);
            int i=0;
            maxi.pop_back();
            while(2*i+1<maxi.size()){
                if(2*i+2<maxi.size()){
                    if(maxi[2*i+2]>maxi[2*i+1] && maxi[i]<maxi[2*i+2]){
                        swap(maxi[i],maxi[2*i+2]);
                        i=2*i+2;
                    }
                    else if(maxi[i]<maxi[2*i+1]){
                        swap(maxi[i],maxi[2*i+1]);
                        i=2*i+1;
                    }
                    else{
                        break;
                    }
                }
                else{
                    if(maxi[i]<maxi[2*i+1]){
                        swap(maxi[i],maxi[2*i+1]);
                        i=2*i+1;
                    }
                    else{
                        break;
                    }
                }
            }
        }
        Top(){
            return maxi[0];
        }
        print(){
            for(int i=0;i<maxi.size();i++){
                cout<<maxi[i]<<" ";
            }
            cout<<endl;
        }
        empty(){
            if(maxi.size()==0) return true;
            return false;
        }
};
int main() {
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    max_heap<int> first;
    first.push(9);
    first.push(8);
    first.push(2);
    first.push(1);
    first.push(5);
    first.print();
    while(!first.empty()){
        cout<<first.Top()<<" ";
        first.pop();
    }
    return 0;
}