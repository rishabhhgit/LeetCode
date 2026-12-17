class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int>freq(26,0);
        int maxi=0;
        int ans=0;
        int i=0;
        int j=0;
        while(j<s.size()){
            freq[s[j]-'A']++;
            maxi = *max_element(freq.begin(), freq.end());
            while(j-i+1 - maxi >k){
                freq[s[i]-'A']--;
                maxi = *max_element(freq.begin(), freq.end());
                i++;
            }
            ans=max(ans,j-i+1);
            j++;
        }
        return ans;
    }
};