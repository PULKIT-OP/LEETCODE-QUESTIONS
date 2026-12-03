// Question Link: https://leetcode.com/problems/wildcard-matching/description/


// METHOD 1: 

class Solution {
public:
    int n;
    int m;
    int dp[2001][2001];
    bool solve(string &s, string &p, int i, int j){
        if(i < 0 && j < 0){
            return true;
        }
        if(j < 0 && i >= 0){
            return false;
        }
        if(j >= 0 && i < 0){
            for(int idx = 0; idx <= j; idx++){
                if(p[idx] != '*'){
                    return false;
                }
            }

            return true;
        }

        if(dp[i][j] != -1){
            return dp[i][j];
        }

        if(s[i] == p[j] || p[j] == '?'){
            return dp[i][j] = solve(s, p, i-1, j-1);
        }
        else if(p[j] == '*'){
            return dp[i][j] = solve(s, p, i-1, j) | solve(s, p, i, j-1);
        }

        return dp[i][j] = false;
    }
    bool isMatch(string s, string p) {
        n = s.length();
        m = p.length();

        memset(dp, -1, sizeof(dp));

        return solve(s, p, n-1, m-1);
    }
};
