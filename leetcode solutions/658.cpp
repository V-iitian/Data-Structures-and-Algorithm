struct compare{
    bool operator()(const pair<int,bool>& p1, const pair<int,bool>& p2){
        if(p1.first<p2.first) return false;
        else if(p1.first==p2.first){
            if(p2.second == true && p1.second == false){
                return false;
            }
            else if(p2.second == false && p1.second == true){
                return true;
            }
            else{
                return false;
            }
        }
        else{
            return true;
        }
    }
};
// time complexity is nlogn and space complxity is O(n) for the heap i made.
class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        priority_queue<pair<int,bool>,vector<pair<int,bool>>,compare> pq;
        for(int i=0;i<arr.size();i++){
            pq.push(make_pair(abs(arr[i]-x),arr[i]>x));
        }
        int i=0;
        vector<int> ans;
        while(i!=k){
            pair<int,bool> temp = pq.top();
            pq.pop();
            if(temp.second==false) ans.push_back(x-temp.first);
            else ans.push_back(temp.first+x);
            i++;
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};