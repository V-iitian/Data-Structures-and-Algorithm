class Solution {
    public:
      int activitySelection(vector<int> &start, vector<int> &finish) {
          vector<pair<int,int>> interval(start.size());
          for(int i=0;i<int(start.size());i++){
              interval[i]=make_pair(start[i],finish[i]);
          }
          sort(interval.begin(),interval.end(),[](pair<int,int>&a,pair<int,int>&b) {return a.second < b.second;});
          int end_time = interval[0].second;
          int ans =1;
          for(int i=1;i<start.size();i++){
              if(interval[i].first>end_time){
                  ans++;
                  end_time = interval[i].second;
              }
          }
          return ans;
      }
  };