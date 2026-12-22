// Question Link: https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters/description


// METHOD 1: Using Sorting and Hashmap

class Solution {
public:
    int n;
    int minDeletion(string s, int k) {
        n = s.length();
        vector<int> mp(26, 0);

        int count = 0;
        for(int i = 0; i < n; i++){
            int num = s[i] - 'a';
            if(mp[num] <= 0){
                count++;
            }
            mp[num]++;
        }

      // Checking if the condition matches without computing anything, if yes then return here
        if(count <= k){
            return 0;
        }

        sort(mp.begin(), mp.end());  // sorting the frequency map, we just need the frequencies

        int remove = 0;  // to store the removals 
        for(int i = 0; i < 26; i++){
            if(mp[i] != 0){
                count--;
                remove += mp[i];
                // if count matches with k then return the removed character count
                if(count == k){
                    return remove;
                }
            }
        }

        return -1;
    }
};
