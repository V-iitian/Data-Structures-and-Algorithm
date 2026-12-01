typedef vector<int> vi;
class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());
        vector<vector<int>> merged;
        int mini = intervals[0][0];
        int maxi = intervals[0][1];
        for(int i=1;i<int(intervals.size());i++){
            if(intervals[i][0]<=maxi){
                mini = min(mini,intervals[i][0]);
                maxi = max(maxi,intervals[i][1]); 
            }
            else{
                merged.push_back({mini,maxi});
                mini = intervals[i][0];
                maxi = intervals[i][1];
            }
            // cout<<"mini"<<mini<<"maxi"<<maxi<<endl;
        }
        vi arr;
        arr.push_back(mini);
        arr.push_back(maxi);
        merged.push_back(arr);
        return merged;
    }
};