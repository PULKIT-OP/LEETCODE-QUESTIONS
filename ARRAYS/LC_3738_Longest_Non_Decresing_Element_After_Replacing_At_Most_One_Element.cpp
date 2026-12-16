// Question Link: https://leetcode.com/problems/longest-non-decreasing-subarray-after-replacing-at-most-one-element/description


// METHOD 1: 

class Solution {
public:
    int n;
    int longestSubarray(vector<int>& nums) {
        n = nums.size();

        int prevLen = 0;  // to store previous length of subarray
        int i = 0;  // iterator
        int result = -1;  // to store maximum length

        while(i < n){
            int j = i;
          // increment j untill it reaches the dip in array
            while(j+1 < n && nums[j] <= nums[j+1]){
                j++;
            }

          // we got our length for this part
            int len = j-i+1;
          // store it first if its greater than previously found results
            result = max(result, min(len+1, n));

            if(i >= 2){
                bool changeLeft = nums[i-2] <= nums[i];  // can we change left of i
                bool changeRight = i+1 < n && nums[i-1] <= nums[i+1];  // can we change right of i

              // if we can change using either of the both then just join 
                if(changeLeft || changeRight){
                    result = max(result, prevLen + len);
                }
            }

          // update previous Length and i
            prevLen = len;
            i = j+1;
        }

      // return result
        return result;
    }
};
