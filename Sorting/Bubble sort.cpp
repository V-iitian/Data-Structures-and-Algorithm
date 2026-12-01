#include <iostream>
#include <vector>
#include<random>
#include<algorithm>
using namespace std;
typedef vector<int> vi;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    mt19937 gen(0);
    uniform_int_distribution<> distrib(1, 100); // Range: 1 to 100

    // 2. Create the vector and fill it with random numbers
    vector<int> arr(20);
    generate(arr.begin(), arr.end(), [&]() {
        return distrib(gen);
    });

    for(int j=0;j<arr.size();j++){
        cout<<arr[j]<<" ";
    }
    cout<<endl;
    // Bubble Sort O(n^2) Algorithm 
    for(int i=0;i<arr.size();i++){
        for(int j=1;j<arr.size();j++){
            if(arr[j]<arr[j-1]){
                int temp = arr[j-1];
                arr[j-1]=arr[j];
                arr[j]= temp;
            }
        }
        for(int j=0;j<arr.size();j++){
            cout<<arr[j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}