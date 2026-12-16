/*
 * Trapping Rain Water
 * Difficulty: Hard
 *
 * Given n non-negative integers representing an elevation map where the width of each bar is 1, compute how much water it can trap after raining.

 
Example 1:

Input: height = [0,1,0,2,1,0,1,3,2,1,2,1]
Output: 6
Explanation: The above elevation map (black section) is represented by array [0,1,0,2,1,0,1,3,2,1,2,1]. In this case, 6 units of rain water (blue section) are being trapped.


Example 2:

Input: height = [4,2,0,3,2,5]
Output: 9


 
Constraints:


	n == height.length
	1 <= n <= 2 * 104
	0 <= height[i] <= 105


 */

class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int l = 0, r = n-1;
        int lmax = height[0],rmax = height[n-1];

        int ans = 0;
        while(l < r)
        {
            lmax = max(lmax,height[l]);
            rmax = max(rmax,height[r]);
            if(lmax <= rmax)
            {
                ans+=max(0,min(lmax,rmax)-height[l]);
                l++;
            }
            else
            {
                ans+=max(0,min(lmax,rmax)-height[r]);
                r--;
            }
        }
        return ans;
    }
};