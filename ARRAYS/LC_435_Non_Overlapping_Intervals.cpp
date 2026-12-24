// Question Link: https://leetcode.com/problems/non-overlapping-intervals/description


// METHOD 1: 

class Solution {
public:
    int n;
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        n = intervals.size();

        sort(intervals.begin(), intervals.end());

        int count = 0;
        int prevEnd = intervals[0][1];  // last meeting ending time
        for(int i = 1; i < n; i++){
            if(i-1 >= 0){
              // if current starting time is smaller than last meeting ending time then its overlapping so increment the count
                if(intervals[i][0] < prevEnd){
                    count++;
                  // and now keep the interval that has smaller span of time means which has smaller ending time so that chances of overlapping are less
                    prevEnd = min(prevEnd, intervals[i][1]);
                }
                // if its not overlapping then just update the last meeting ending time
                else{
                    prevEnd = intervals[i][1];
                }
            }
        }

        return count;  // at last return the total count of overlapping intervals
    }
};


// METHOD 2: 

class Solution {
public:
    int n;
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        n = intervals.size();

        sort(intervals.begin(), intervals.end());

        int count = 0;  // to count the overlapping intervals
        int i = 0; // current meeting 
        int j = 1;  // very next meeting

        while(j < n){
          // if current meeting ending time is smaller than next meeting starting time then its not overlapping, just increment both i and j
            if(intervals[i][1] <= intervals[j][0]){
                i = j;
                j++;
            }
            // otherwise its a overlapping interval
            else{
                count++;  // increment count, because one intervals is going to be removed
              // if current interval's ending time is smaller than next interval's ending time it means we gonna keep current meeting, so increment j
                if(intervals[i][1] < intervals[j][1]){
                    j++;
                }
                // in both of the other two cases just increment both
                // because if current ending time is greater than next ending time then we gonna incremtn i to j, so j will also get incremented to next interval
                // if current ending time is equal to next ending time then as well we cant delete anyone so increment both
                else{
                    i = j;
                    j++;
                }
            }
        }
        return count;  // at last return total removed intervals
    }
};
