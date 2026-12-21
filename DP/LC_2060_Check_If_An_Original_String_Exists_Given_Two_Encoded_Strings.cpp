// Question Link: https://leetcode.com/problems/check-if-an-original-string-exists-given-two-encoded-strings/description


/*
// METHOD 1: Using Recursion 
Case 1. Digit in s1
Case 2. Digit in s2
Case 3. Diff > 0 && s2[j] is alphabet
Case 4. Diff < 0 && s1[i] is alphabet
Case 5. Diff == 0 && s1[i] == s2[j]
Case 6. Otherwise return false
*/

class Solution {
public:
    int m, n;
    int dp[41][41][1999];  // i and j limit is 40, and diff ranges from -999 to 999, so we tried to add offset of 999 to get rid of -ve values
    bool solve(int i, int j, int diff, string &s1, string &s2){
        if(i >= m && j >= n){
            return diff == 0;
        }

        if(dp[i][j][diff+999] != -1){
            return dp[i][j][diff+999];
        }
        // Case 1. Digit in s1
        if(i < m && isdigit(s1[i])){
            int num = 0;
            for(int k = i; ((k < m) && (k < i+3) && isdigit(s1[k])); k++){
                num = num * 10 + (s1[k] - '0');
                if(solve(k+1, j, diff + num, s1, s2)){
                    return dp[i][j][diff+999] = true;
                }
            }
        }

        // Case 2. Digit in s2
        if(j < n && isdigit(s2[j])){
            int num = 0;
            for(int k = j; ((k < n) && (k < j+3) && isdigit(s2[k])); k++){
                num = num * 10 + (s2[k] - '0');
                if(solve(i, k+1, diff - num, s1, s2)){
                    return dp[i][j][diff+999] = true;
                }
            }
        }

        // Case 3. s1 has extra unmatched character, then consume a letter from s2
        if(diff > 0 && j < n && !isdigit(s2[j])){
            if(solve(i, j+1, diff-1, s1, s2)){
                return dp[i][j][diff+999] = true;
            }
        }

        // Case 4. s2 has extra unmatched character, then consume a letter from s1
        if(diff < 0 && i < m && !isdigit(s1[i])){
            if(solve(i+1, j, diff+1, s1, s2)){
                return dp[i][j][diff+999] = true;
            }
        }

        // Case 5. Both side balanced, then letters must match
        if(diff == 0 && i < m && j < n && s1[i] == s2[j]){
            if(solve(i+1, j+1, diff, s1, s2)){
                return dp[i][j][diff+999] = true;
            }
        }

        return dp[i][j][diff+999] = false;
    }
    bool possiblyEquals(string s1, string s2) {
        m = s1.length();
        n = s2.length();
        memset(dp, -1, sizeof(dp));
        return solve(0, 0, 0, s1, s2);
    }
};


// I am feeling a lil underconfident so, i will try to revisit this question soon
