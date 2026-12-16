class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int row = matrix.size();
        int col = matrix[0].size();
        vector<int> store_i;
        vector<int> store_j;
        for (int i = 0; i < row; i++) {
            for (int j = 0; j < col; j++) {
                if (matrix[i][j] == 0) {
                    store_i.push_back(i);
                    store_j.push_back(j);
                }
            }
        }
        if (!store_i.empty()) {
            for (auto& it : store_i) {
                int curr_i = it;
                for (int i = 0; i < col; i++) {
                    matrix[curr_i][i] = 0;
                }
            }
        }

        if (!store_j.empty()) {

            for (auto& it : store_j) {
                int curr_j = it;
                for (int j = 0; j < row; j++) {
                    matrix[j][curr_j] = 0;
                }
            }
        }
    }
};