#include <iostream>
#include <vector>
#include<random>
#include<algorithm>
using namespace std;
typedef vector<int> vi;
vi sort(vi& arr1,vi& arr2){
    int i=0;
    int j=0;
    vi temp;
    while(i!=arr1.size() && j!=arr2.size()){
        if(arr1[i]>arr2[j]){
            temp.push_back(arr2[j]);
            j++;
        }
        else{
            temp.push_back(arr1[i]);
            i++;
        }
    }
    while(i!=arr1.size()){
        temp.push_back(arr1[i]);
        i++;
    }
    while(j!=arr2.size()){
        temp.push_back(arr2[j]);
        j++;
    }
    return temp;
}
vi mergesort(vi& arr , int i ,int j){
    if(j<=i+1){
        vi temp;
        temp.push_back(arr[i]);
        return temp;
    }
    int mid = (i+j)/2;
    vi arr1 = mergesort(arr,i,mid);
    vi arr2 = mergesort(arr,mid,j);

    return sort(arr1,arr2);
}
int main() {
    ios::sync_with_stdio(2);
    cin.tie(nullptr);
    mt19937 gen(0);
    uniform_int_distribution<> distrib(1, 100); // Range: 1 to 100

    // 2. Create the vector and fill it with random numbers
    vector<int> arr(20);
    generate(arr.begin(), arr.end(), [&]() {
        return distrib(gen);
    });
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    arr = mergesort(arr,0,20);
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}