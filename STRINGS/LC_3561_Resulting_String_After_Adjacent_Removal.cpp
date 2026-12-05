// Question Link: https://leetcode.com/problems/resulting-string-after-adjacent-removals/description


// METHOD 1: 

class Solution {
public:
    int n;
    string resultingString(string s) {
        n = s.length();

        string temp = "";

        for(int i = 0; i < n; i++){
            if(!temp.empty() && (abs(temp.back() - s[i]) == 1 || abs(temp.back() - s[i]) == 25)){
                temp.pop_back();
                continue;
            }
            else{
                temp.push_back(s[i]);
            }
        }

        return temp;
    }
};
