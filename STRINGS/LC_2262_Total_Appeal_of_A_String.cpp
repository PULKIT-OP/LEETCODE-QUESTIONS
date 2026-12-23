// Question Link: https://leetcode.com/problems/total-appeal-of-a-string/description


// METHOD 1: normal Iteration, nothing fancy
/*
We just tried to find to how many substring the current character contributes and then just sum it up
for exmaple: eadbcafgak
If e is the starting point of the substring then for how many substrings e cotributes ---> and that will be the (size of string + 1)
If e is the ending point of the substrings then for how many substrings e contributes ---> and its only its (index + 1) which is 1
And now do this thing for each index
And keep in mind that you dont encounter the same substring again so keep updating the last seen of each character and subtract it from left side
For example if im at second 'a' :
if this a is the starting point then for how many substrings a contributs --> which is 5 - lastseen of a ----> 5 - 1 = 4
and for right side its normal just like before
*/

class Solution {
public:
    int n;
    long long appealSum(string s) {
        n = s.length();

        long long result = 0;
        vector<int> seen(26, -1);
        for(int i = 0; i < n; i++){
            int left = i - seen[s[i] - 'a'];
            int right = n-i;
            result += (1LL*left*right);
            seen[s[i] - 'a'] = i;
        }

        return result;
    }
};
