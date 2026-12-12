// Question Link: https://leetcode.com/problems/maximum-product-of-three-elements-after-one-replacement/description


// METHOD 1: Normal traversal 
// Just find two largest number in array and multiply it with 1e5 either positive or negative depending on the requirement
// Because we can replace one element out of three with [-1e5, 1e5] so definetly we gonna choose thre greatest on numbers

class Solution {
public:
    int n;
    long long maxProduct(vector<int>& nums) {
        n = nums.size();

        long long maxi1 = LLONG_MIN;
        long long maxi2 = LLONG_MIN;
        
        for(int &num : nums){
            num = abs(num);

            if(num > maxi1){
                maxi2 = maxi1;
                maxi1 = num;
            }
            else if(num > maxi2){
                maxi2 = num;
            }
        }

        long long finalAns = maxi1 * maxi2;

        return finalAns * 100000LL;
    }
};
