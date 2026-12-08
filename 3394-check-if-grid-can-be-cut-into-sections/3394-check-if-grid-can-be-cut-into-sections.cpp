class Solution {
public:
    vector<vector<int>>merge(vector<vector<int>> &input){
        vector<vector<int>>ans;
        int n=input.size();
        for(int i=0;i<n;i++){
            if(ans.empty()){
                ans.push_back(input[i]);
            }
            else{
                vector<int> y=ans.back();
                int v=y[1];
                if(v>input[i][0]){
                    int n=ans.size();
                    ans[n-1]={min(y[0],input[i][0]),max(v,input[i][1])};
                }
                else{
                    ans.push_back(input[i]);
                }
            }
        }
        return ans;
    }
    bool checkValidCuts(int n, vector<vector<int>>& inp) {

        vector<vector<int>>horz;
        vector<vector<int>>vert;
        for(auto &it:inp){
            int x1=it[0];
            int x2=it[2];
            int y1=it[1];
            int y2=it[3];

            horz.push_back({x1,x2});
            vert.push_back({y1,y2});

        }

        sort(horz.begin(),horz.end());
        sort(vert.begin(),vert.end());

        vector<vector<int>>mergedHorz=merge(horz);
        vector<vector<int>>mergedVert=merge(vert);

        return mergedHorz.size()>=3 || mergedVert.size()>=3;
    }
};