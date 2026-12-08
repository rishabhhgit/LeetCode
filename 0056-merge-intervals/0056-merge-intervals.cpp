class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        if(intervals.size()==1) return intervals;
        vector<vector<int>>ans;
        sort(intervals.begin(),intervals.end());
        int j=0;
        for(int i=0;i<intervals.size();i++){
            if(ans.empty()){
                ans.push_back(intervals[i]);
            }
            else{
                vector<int>v=ans.back();
                //overlapping
                if(v[1]>=intervals[i][0]){
                    int n=ans.size();
                    v[1]=max(v[1],intervals[i][1]);
                    ans[n-1]={v[0],v[1]};
                }

                //not overlapping
                else{
                    ans.push_back(intervals[i]);
                }
            }
        }
        return ans;
    }
};