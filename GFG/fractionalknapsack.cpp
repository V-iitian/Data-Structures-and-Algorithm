class Solution {
    typedef pair<int,int> pi;
  public:
    double fractionalKnapsack(vector<int>& val, vector<int>& wt, int capacity) {
        // code here
        vector<pi> val_wt(val.size());
        for(int i=0;i<val_wt.size();i++){
            val_wt[i]=make_pair(val[i],wt[i]);
        }
        sort(val_wt.begin(),val_wt.end(),[](pi& a, pi& b){return (double(a.first)/a.second)>(double(b.first)/b.second);});
        double value = 0;
        int i=0;
        while(capacity!=0 && i<val.size()){
            // cout<<val_wt[i].first<<"\n";
            if(val_wt[i].second<=capacity){
                capacity-=val_wt[i].second;
                value+=val_wt[i].first;
                i++;
            }
            else{
                value+=(double(capacity)/val_wt[i].second)*val_wt[i].first;
                capacity=0;
            }
        }
        return round(value * 1000000.0) / 1000000.0;
    }
};