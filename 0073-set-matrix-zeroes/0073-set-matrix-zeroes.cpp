class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int row=matrix.size();
        int col=matrix[0].size();
        vector<vector<int>>store;
        for(int i=0;i<row;i++){
            for(int j=0;j<col;j++){
                if(matrix[i][j]==0){
                    store.push_back({i,j});
                }
            }
        }
        if(!store.empty()){
            for(auto &it:store){
                int curr_i=it[0];
                int curr_j=it[1];

                for(int i=0;i<col;i++){
                    matrix[curr_i][i]=0;
                }
                for(int j=0;j<row;j++){
                    matrix[j][curr_j]=0;
                }
            }
        }
    }
};