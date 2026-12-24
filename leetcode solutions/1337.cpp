struct compare{
    bool operator()(const pair<int,int>& p1,const pair<int,int>& p2){
        if(p1.first<p2.first) return false;
        else if(p2.first<p1.first) return true;
        else{
            if(p1.second<p2.second) return false;
            else return true;
        }
    }
};
class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        vector<pair<int,int>> arr;
        for(int i=0;i<mat.size();i++){
            int sold=0;
            for(int j=0;j<mat[0].size();j++){
                if(mat[i][j]==1) sold++;
            }
            arr.push_back(make_pair(sold,i));
        }
        priority_queue<pair<int,int>,vector<pair<int,int>>,compare> pq(arr.begin(),arr.end());
        vector<int> ans(k);
        for(int i=0;i<k;i++){
            ans[i] = pq.top().second;
            pq.pop();
        }
        return ans;
    }
};