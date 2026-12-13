// Question Link: https://leetcode.com/problems/replace-all-digits-with-characters


// METHOD 1: Did what was asked, nothing much 

class Solution {
public:
    string replaceDigits(string s) {
        int n = s.length();

        int i = 1;
        while(i < n){
            int dig = s[i] - '0';
            char ch = s[i-1];
          // shift function implementation
            if(dig != 0){
                s[i] = (ch == 'z') ? 'a' + dig-1 : ch + dig;
            }
            else{
                s[i] = s[i-1];
            }
            i += 2;
        }

        return s;
    }
};
