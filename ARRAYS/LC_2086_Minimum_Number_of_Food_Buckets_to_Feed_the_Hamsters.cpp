// Question Link: https://leetcode.com/problems/minimum-number-of-food-buckets-to-feed-the-hamsters/description


// METHOD 1: Using simeple traversal, not much complicated
// Putiing food in next cell (i+1) will be beneficial for next hamster as well

class Solution {
public:
    int n;
    int minimumBuckets(string hamsters) {
        n = hamsters.length();

        int food = 0;
        int i = 0;
        while(i < n){
            if(hamsters[i] == 'H'){
                if(i+1 < n && hamsters[i+1] == '.'){
                    food++;
                    i += 3;
                    continue;
                }
                else if(i-1 >= 0 && hamsters[i-1] == '.'){
                    food++;
                    i++;
                    continue;
                }
                else{
                    return -1;
                }
            }
            i++;
        }

        return food;
    }
};
