// you can give me the proof why this works by the proof we did in CS405 for single peaked preferences 

class Solution {
    public:
      int findMinSum(vector<int>& a, vector<int>& b) {
          // code here
          sort(a.begin(),a.end());
          sort(b.begin(),b.end());
          int sum =0;
          for(int i=0;i<a.size();i++){
              sum+=abs(a[i]-b[i]);
          }
          return sum;
      }
  };