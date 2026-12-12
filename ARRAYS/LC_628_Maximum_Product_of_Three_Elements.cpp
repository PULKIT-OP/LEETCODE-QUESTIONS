// Question Link: https://leetcode.com/problems/maximum-product-of-three-numbers/


// METHOD 1: 
// the maximum product of three elements can be found with two methods
// 1. find the top 3 elements and return the product of them
// 2. find the bottom 2 elements and return the product of those two and maximum element you got
// Now to get the final maximum product return the maximum out of these two possiblities

class Solution {
public:
    int n;
    int maximumProduct(vector<int>& nums) {
        n = nums.size();

        long long first = LLONG_MIN;        
        long long second = LLONG_MIN;        
        long long third = LLONG_MIN;  

        long long firstMin = LLONG_MAX;
        long long secondMin = LLONG_MAX;

        for(auto &num : nums){
          // maximum elements
            if(num > first){
                third = second;
                second = first;
                first = num;
            }
            else if(num > second){
                third = second;
                second = num;
            }
            else if(num > third){
                third = num;
            }

          // Minimum elements
            if(num < firstMin){
                secondMin = firstMin;
                firstMin = num;
            }
            else if(num < secondMin){
                secondMin = num;
            }
        }    

        return max({first * second * third, firstMin * secondMin * first});  
    }
};
