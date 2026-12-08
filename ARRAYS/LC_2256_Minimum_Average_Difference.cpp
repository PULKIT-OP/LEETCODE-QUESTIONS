// Question Link: https://leetcode.com/problems/minimum-average-difference/description


// METHOD 1: Nothing Special, just pre calculated sum for each index and then normal traversal 

class Solution {
public:
    int n;
    int minimumAverageDifference(vector<int>& nums) {
        n = nums.size();

        vector<long long> sum(n);
        sum[0] = nums[0];

        for(int i = 1; i < n; i++){
            sum[i] = sum[i-1] + nums[i];
        }

        long long minAvg = LLONG_MAX;
        int minIdx = -1;

        for(int i = 0; i < n; i++){
            long long firstPart = (sum[i]/(i+1));
            int secondPart = 0;
            if(i != n-1){
                secondPart = (sum[n-1] - sum[i]) / (n-i-1);
            }
            long long absDiff = abs(firstPart - secondPart);
            if(absDiff < minAvg){
                minAvg = absDiff;
                minIdx = i;
            }
        }

        return minIdx;
    }
};
