class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> s1;
        int maxi = 0;
        int i = 0;
        int j = 0;
        while (j < s.size()) {
            s1[(s[j])]++;
            while (s1[s[j]] > 1) {
                s1[s[i]]--;
                i++;
            }
            maxi = max(maxi, j-i+1);
            j++;
        }
        return maxi;
    }
};