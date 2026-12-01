// Question Link: https://leetcode.com/problems/ugly-number-iii


// METHOD 1: Using Binary Search to get the Ugly number count 

class Solution {
public:
    long long ab, ac, bc, abc;
    int countUglyNumbers(long long mid, long long a, long long b, long long c){
        return (mid/a + mid/b + mid/c - mid/ab - mid/bc - mid/ac + mid/abc);
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long l = 1;
        long long r = 2 * 1e9;

        ab = lcm(1LL * a, 1LL * b);
        bc = lcm(1LL * b, 1LL * c);
        ac = lcm(1LL * a, 1LL * c);
        abc = lcm(1LL * ab, 1LL * c);

        int result = 0;
        while(l <= r){
            long long mid = l + (r-l)/2;
            int uglyNum = countUglyNumbers(mid, a, b, c);
            if(uglyNum >= n){
                result = mid;
                r = mid - 1;
            }
            else{
                l = mid + 1;
            }
        }

        return result;
    }
};
