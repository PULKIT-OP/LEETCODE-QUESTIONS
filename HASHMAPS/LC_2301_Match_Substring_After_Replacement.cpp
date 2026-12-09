// Question Link: https://leetcode.com/problems/match-substring-after-replacement/description


// METHOD 1: Using Hashmap but its kinda bruteforce because im cheking whole string to find the matched part

class Solution {
public:
    unordered_map<char, vector<char>> mp;
    int sN;
    int subN;
    bool exist(char sub, char s){
        for(auto &e : mp[sub]){
            if(e == s){
              // just iteratte over the vector and check if you find required replacement then return true
                return true;
            }
        }
        // if you didnt find any replacement just return false
        return false;
    }
    bool possible(string &s, string &sub, int i, int j){
        int x = 0; // to iterate over sub
        while(x < subN && i <= j){
            if(s[i] != sub[x]){
              // if both characters are unmatched and in map its replacement also desnt exist ---> then its done bro.... just return false
                if(!exist(sub[x], s[i])){
                    return false;
                }
            }
            i++;
            x++;
        }

      // if you didnt return false throughout so just return true
        return true;
    }
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        sN = s.length();
        subN = sub.length();

      // filling up the map
        for(auto &e : mappings){
            mp[e[0]].push_back(e[1]);
        }
        // iterating over the map s string
        for(int i = 0; i + subN <= sN; i++){
            int j = i + subN - 1;
            // checking if the current part of s is matched or not
            if(possible(s, sub, i, j)){
                return true;
            }
        }
        // if didnt find any substring then just return false
        return false;
    }
};
