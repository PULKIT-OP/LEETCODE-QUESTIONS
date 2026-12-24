// Question Link: https://leetcode.com/problems/bulb-switcher/description


// METHOD 1: 
// For any bulb b, it will stay ON if it has been toggled odd number of times, if it has been toggled EVEN number of times then its gonna be OFF
// If we have n = 10 bulbs then only 1, 4, 9 will be ON after 10 rounds of toggling.
// which means all the perfect squares till 10 will be on, why?
// lets see the divisors of these numbers: All of these have only one pair which cause 1 toggle which is ON
/*
1 - (1, 1)
4 - (2, 2)
9 - (3, 3)

and rest of the numbers: All of them have even pairs, just assume that each pair cause one toggle. so at the end each bulb is OFF
2 - (1, 2), (2, 1)
3 - (1, 3), (3, 1)
5 - (1, 5), (5, 1)
6 - (2, 3), (3, 2), (1, 6), (6, 1)
7 - (1, 7), (7, 1)
8 - (2, 4), (4, 2), (1, 8), (8, 1)
10 - (2, 5), (5, 2), (1, 10), (10, 1)
*/

class Solution {
public:
    int bulbSwitch(int n) {
        return sqrt(n);
    }
};
