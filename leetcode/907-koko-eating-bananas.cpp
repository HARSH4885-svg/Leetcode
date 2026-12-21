/*
 * Koko Eating Bananas
 * Difficulty: Medium
 *
 * Koko loves to eat bananas. There are n piles of bananas, the ith pile has piles[i] bananas. The guards have gone and will come back in h hours.

Koko can decide her bananas-per-hour eating speed of k. Each hour, she chooses some pile of bananas and eats k bananas from that pile. If the pile has less than k bananas, she eats all of them instead and will not eat any more bananas during this hour.

Koko likes to eat slowly but still wants to finish eating all the bananas before the guards return.

Return the minimum integer k such that she can eat all the bananas within h hours.

 
Example 1:


Input: piles = [3,6,7,11], h = 8

Output: 4

Explanation:

At a speed of 4 bananas per hour, Koko takes 1, 2, 2, and 3 hours to finish the respective piles, totaling 8 hours.


Example 2:


Input: piles = [30,11,23,4,20], h = 5

Output: 30

Explanation:

Koko must finish each pile in exactly 1 hour, so her minimum eating speed must be 30 bananas per hour.


Example 3:


Input: piles = [30,11,23,4,20], h = 6

Output: 23

Explanation:

At a speed of 23 bananas per hour, Koko takes 2 hours for the first pile and 1 hour for each remaining pile, totaling 6 hours.


 
Constraints:


	1 <= piles.length <= 104
	piles.length <= h <= 109
	1 <= piles[i] <= 109


 */

class Solution {
public:

    bool check(int m,vector<int> &piles,int h)
    {
        long long int total = 0;
        for(auto &i:piles)
        {
            total += (i % m) ? (i / m + 1) : (i / m);
        }

        return total <= h;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        int mx = *max_element(piles.begin(),piles.end());

        int l = 0, r = mx+1;
        while(r-l > 1)
        {
            int mid = l + (r-l)/2;
            (!check(mid,piles,h))?(l = mid):(r = mid);
        }

        return r;
    }
};