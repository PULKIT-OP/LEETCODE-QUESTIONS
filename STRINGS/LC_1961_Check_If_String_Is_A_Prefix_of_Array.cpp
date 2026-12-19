// Question Link: https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/description


// METHOD 1: Nothing fancy, just bruteforce

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int ns = s.length();
        int nw = words.size();

        int idx = 0;
        for(int i = 0; i < nw; i++){
            int sz = words[i].length();
            for(int j = 0; j < sz; j++){
                if(s[idx] != words[i][j]){
                    return false;
                }
                idx++;
            }

            if(idx >= ns){
                break;
            }
        }

        if(idx != ns){
            return false;
        }

        return true;
    }
};
