// calculates the number of prime between 1 and n 

#include<bits/stdc++.h>
using namespace std;
// if you remove the print function the time complexity of the algorithm is \sum_{i=2}^nGIF(n/i) which is O(nlogn) but the inner loop is working only for prime. then, the actual runtime is around O(nlog(logn)) which is very near to linear 
int main(){
    int n;
    cin>>n;
    vector<int> sieve(n+1,0);

    for(int i=2;i<=n;i++){
        if(sieve[i]) continue;
        for(int j=2*i;j<=n;j+=i){
            sieve[j]=1;
        }
        for(int i=0;i<=n;i++){
            cout<<sieve[i]<<" ";
        }
        cout<<endl;
    }
    // printing prime factors 
    for(int i=2;i<=n;i++){
        if(!sieve[i]) cout<<i<<" ";
    }
}