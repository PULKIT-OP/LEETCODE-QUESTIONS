// Question Link: https://leetcode.com/problems/second-largest-digit-in-a-string/description


// METHOD 1: 

class Solution {
public:
    int secondHighest(string s) {
        int n = s.length();

        int largest = INT_MIN;
        int second = INT_MIN;

        for(int i = 0; i < n; i++){
            if(isdigit(s[i]) && s[i] - '0' > largest){
                second = largest;
                largest = s[i] - '0';
            }
            else if(isdigit(s[i]) && s[i] - '0' > second && s[i] - '0' < largest){
                second = s[i] - '0';
            }
        }

        if(second == largest || second == INT_MIN){
            return -1;
        }

        return second;
    }
};


// METHOD 2: 

class Solution {
public:
    int secondHighest(string s) {
        int n = s.length();

        set<int> digit;

        for(int i = 0; i < n; i++){
            if(isdigit(s[i])){
                digit.insert(s[i] - '0');
            }
        }

        if(digit.size() < 2){
            return -1;
        }

        auto it = digit.rbegin();
        it++;

        return *it;
    }
};
