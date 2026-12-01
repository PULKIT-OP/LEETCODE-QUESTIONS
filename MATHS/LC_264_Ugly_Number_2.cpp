// Question Link: https://leetcode.com/problems/ugly-number-ii/description/


// METHOD 1: Using Min Heap and Hashmap
// 1 is an ugly number, and next ugly number will be minimum of multiple of 2, 3 or 5


class Solution {
public:
    int nthUglyNumber(int n) {
        priority_queue<long long, vector<long long>, greater<long long>> pq;
        unordered_map<long long, int> exist; 

        pq.push(1);
        long long i = 0;
        exist[1]++;
        while(true){
            i++;
            if(i == n){
                break;
            }
            long long num = pq.top();
            pq.pop();
            exist[num]--;

            long long i2 = num * 2;
            long long i3 = num * 3;
            long long i5 = num * 5;

            if(exist[i2] == 0){
                pq.push(i2);
                exist[i2]++;
            }
            if(exist[i3] == 0){
                pq.push(i3);
                exist[i3]++;
            }
            if(exist[i5] == 0){
                pq.push(i5);
                exist[i5]++;
            }
        }

        return pq.top();
    }
};


// METHOD 2: Using DP

class Solution {
public:
    int nthUglyNumber(int n) {
        vector<int> ugly(n+1);

        int i2, i3, i5;  // these numbers point to its next ugly number
        i2 = i3 = i5 = 1;  // in starting its 1 for all
        ugly[1] = 1;

        for(int i = 2; i <= n; i++){
          // finding ugly number as per the multiplication scheme
            int i2uglynumber = ugly[i2] * 2;
            int i3uglynumber = ugly[i3] * 3;
            int i5uglynumber = ugly[i5] * 5;

          // Next ugly number will be minimum of all three
            int minUglyNumber = min({i2uglynumber, i3uglynumber, i5uglynumber});
            ugly[i] = minUglyNumber;  // store the ugly number

          // if the uglynumber came from i2 then increment it if not then check others for the same
            if(minUglyNumber == i2uglynumber){
                i2++;
            }
            if(minUglyNumber == i3uglynumber){
                i3++;
            }
            if(minUglyNumber == i5uglynumber){
                i5++;
            }
        }

      // at last return the nth ugly number
        return ugly[n];
    }
};
