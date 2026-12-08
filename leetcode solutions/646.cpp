class Solution {
    public:
        int findLongestChain(vector<vector<int>>& pairs) {
            sort(pairs.begin(),pairs.end(),[](vector<int>& a , vector<int>& b){return a[1]<b[1];});
            int chains = 1;
            int right_last_selected = pairs[0][1];
            for(int i=1;i<int(pairs.size());i++){
                if(pairs[i][0]>right_last_selected){
                    chains++;
                    right_last_selected = pairs[i][1];
                }
            }
            return chains;
        }
    };