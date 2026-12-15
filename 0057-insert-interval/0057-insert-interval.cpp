class Solution {
public:
    vector<vector<int>> mergeInterval(vector<vector<int>>& intervals) {
        vector<vector<int>> currAns;

        int j = 0;
        for (int i = 0; i < intervals.size(); i++) {
            if (currAns.empty()) {
                currAns.push_back(intervals[j]);
            }
            // overlapping
            else if (currAns.back()[1] >= intervals[i][0]) {
                vector<int>& v = currAns.back();
                v[1] = max(intervals[i][1],v[1]);
                v[0] = min(intervals[i][0],v[0]);
            }
            // not overlapping
            else {
                currAns.push_back(intervals[i]);
                j++;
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