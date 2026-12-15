class Solution {
public:
    vector<vector<int>> mergeInterval(vector<vector<int>>& intervals) {
        vector<vector<int>> currAns;

        currAns.push_back(intervals[0]);
        for (int i = 1; i < intervals.size(); i++) {
            
            // overlapping
            if (currAns.back()[1] >= intervals[i][0]) {
                vector<int>& v = currAns.back();
                v[1] = max(intervals[i][1],v[1]);
                v[0] = min(intervals[i][0],v[0]);
            }
            // not overlapping
            else {
                currAns.push_back(intervals[i]);
                
            }
        }
        return currAns;
    }

    vector<vector<int>> insert(vector<vector<int>>& intervals,
                               vector<int>& newInterval) {

        intervals.push_back(newInterval);
        sort(intervals.begin(), intervals.end());

        // now merge interval

        vector<vector<int>> ans = mergeInterval(intervals);
        return ans;
    }
};