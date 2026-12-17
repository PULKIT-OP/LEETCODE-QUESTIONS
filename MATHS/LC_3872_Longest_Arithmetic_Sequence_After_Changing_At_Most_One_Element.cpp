// Question Link: https://leetcode.com/problems/longest-arithmetic-sequence-after-changing-at-most-one-element/description


// METHOD 1: Using AP concept


class Solution {
public:
    int n;
    int longestArithmetic(vector<int>& nums) {
        n = nums.size();

        int result = 3;
        int len = 2;

        // check how many sets of AP are there, and find the longest with one change
        for(int i = 2; i < n; i++){
            if(nums[i] - nums[i-1] == nums[i-1] - nums[i-2]){
                len++;
            }
            else{
                len = 2;
            }
            result = max(result, min(len+1, n));
        }

        // now exploring the combination two AP, if possible
        for(int i = 1; i+1 < n; i++){
            int gap = nums[i+1] - nums[i-1];    // finding the gap bw previous and next element
            if(gap%2 != 0){ // if its odd then we cant have a d that supports previous and next element both so skip it.
                continue;
            }

            // now find the d
            int d = gap/2;
            // if the current element already have d with previous element then skip this element as well
            if(nums[i] - nums[i-1] == d){
                continue;
            }
            
            // if it doesnt have d gap with its previous element then check for how long this d follows in left part
            int left = 1;   // stores the length of left part, miminum it will have 1 element atleast
            for(int j = i-1; j >= 1 && nums[j] - nums[j-1] == d; j--){
                left++;
            }
            // then check for how long d gap is possible in right part
            int right = 1;  // stores the right length
            for(int j = i+1; j+1 < n && nums[j+1] - nums[j] == d; j++){
                right++;
            }

            // now just stores the combination of left and right and current element if this is maximum till now
            result = max(result, left+1+right);
        }

        return result;  // at last return the result
    }
};
