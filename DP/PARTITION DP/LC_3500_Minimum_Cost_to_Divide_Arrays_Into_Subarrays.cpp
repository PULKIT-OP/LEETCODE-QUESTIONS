// Question Link: https://leetcode.com/problems/minimum-cost-to-divide-array-into-subarrays/description


// METHOD 1: Using 2D dp + Recursion + Memoization ---> this gives TLE
// This is kindof BruteForce

class Solution {
public:
    int n;
    vector<long long> prefixNums;
    vector<long long> prefixCost;
    long long dp[1001][1001];
    long long solve(int l, int i, long long k){
        if(l == n){
            return 0;
        }
        if(dp[l][i] != -1){
            return dp[l][i];
        }
        long long best = LLONG_MAX;
        for(int r = l; r < n; r++){
            long long subarrayCostSum = prefixCost[r] - ((l > 0) ? prefixCost[l-1] : 0);
            long long currentCost = (prefixNums[r] + k * i) * subarrayCostSum;

            best = min(best, currentCost + solve(r+1, i+1, k));
        }

        return dp[l][i] = best;
    }
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        n = nums.size();

        prefixNums.resize(n, 0);
        prefixCost.resize(n, 0);
        prefixNums[0] = nums[0];
        prefixCost[0] = cost[0];
        for(int i = 1; i < n; i++){
            prefixNums[i] = prefixNums[i-1] + nums[i];
            prefixCost[i] = prefixCost[i-1] + cost[i];
        }

        memset(dp, -1, sizeof(dp));

        return solve(0, 1, k);
    }
};


// METHOD 2: Reduced the depenedency of i from the equation 
// MEMOIZATION + Recursion
// Have doubts in this question ===> will revisit it soon

class Solution {
public:
    int n;
    vector<long long> prefixNums;
    vector<long long> prefixCost;
    long long dp[1001];
    long long solve(int l, int k){
        if(l == n){
            return 0;
        }

        if(dp[l] != -1){
            return dp[l];
        }

        long long best = LLONG_MAX;
        long long costBeforeStart = (l > 0) ? prefixCost[l-1] : 0;
        long long remainingCostSum = prefixCost[n-1] - costBeforeStart; // [l...n-1] Ka sum milgya
        for(int r = l; r < n; r++){
            long long subarrayCostSum = prefixCost[r] - costBeforeStart;    // [l...r] ka costsum milgya

            // l....r = x + y
            long long currentSubarrayCost = (prefixNums[r] * subarrayCostSum) + (k * remainingCostSum);
            best = min(best, currentSubarrayCost + solve(r+1, k));
        }

        return dp[l] = best;
    }
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        n = nums.size();

        prefixNums.resize(n, 0);
        prefixCost.resize(n, 0);
        prefixNums[0] = nums[0];
        prefixCost[0] = cost[0];
        for(int i = 1; i < n; i++){
            prefixNums[i] = prefixNums[i-1] + nums[i];
            prefixCost[i] = prefixCost[i-1] + cost[i];
        }

        memset(dp, -1, sizeof(dp));

        return solve(0, k);
    }
};
