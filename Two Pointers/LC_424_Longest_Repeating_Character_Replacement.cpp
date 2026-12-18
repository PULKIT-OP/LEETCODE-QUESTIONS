// Question Link: https://leetcode.com/problems/longest-repeating-character-replacement/description


// METHOD 1: Using Two Pointers

class Solution {
public:
    int n;
    int characterReplacement(string s, int k) {
        n = s.length();

        vector<int> mp(26, 0);  // to store frequency of each character
        int l = 0;
        int r = 0;
        int maxF = 0;  // storing maxFreq
        int len = 0;  // storing max Length of substring

        while(r < n){
            mp[s[r] - 'A']++;  // update frequency
            maxF = max(maxF, mp[s[r] - 'A']);  // update maxFrequency

          // now check if this length is possible if not start shrinking from left
          // if length - maxFreq is greater than k means, we need more than k transformations then continue shrinking from left
            while(r-l+1 - maxF > k){
                mp[s[l] - 'A']--;  // remove freq at l idx
                maxF = 0;  // find new maxFreq
                for(int i = 0; i < 26; i++){
                    maxF = max(maxF, mp[i]);
                }
                l++;   // move l forward
            }

          // now check if now its valid, if yes then update maxLen 
            if(r-l+1 - maxF <= k){
                len = max(len, r-l+1);
            }
            r++;  // move r forward
        }

        return len;  // return maxLen of substring
    }
};
