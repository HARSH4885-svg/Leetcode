/*
 * Largest Rectangle in Histogram
 * Difficulty: Hard
 *
 * Given an array of integers heights representing the histogram's bar height where the width of each bar is 1, return the area of the largest rectangle in the histogram.

 
Example 1:

Input: heights = [2,1,5,6,2,3]
Output: 10
Explanation: The above is a histogram where width of each bar is 1.
The largest rectangle is shown in the red area, which has an area = 10 units.


Example 2:

Input: heights = [2,4]
Output: 4


 
Constraints:


	1 <= heights.length <= 105
	0 <= heights[i] <= 104


 */

class Solution {
public:

    static vector<int> p(vector<int>& heights)
    {
        int n = heights.size();
        stack<int> s;
        vector<int> ans(n);

        for(int i = 0;i < n;i++)
        {
            while(!s.empty() && heights[s.top()] >= heights[i])
                s.pop();

            ans[i] = s.empty() ? -1 : s.top();
            s.push(i);
        }
        return ans;
    }

    static vector<int> n(vector<int>& heights)
    {
        int sz = heights.size();
        stack<int> s;
        vector<int> ans(sz);

        for(int i = sz-1;i >= 0;i--)
        {
            while(!s.empty() && heights[s.top()] >= heights[i])
                s.pop();

            ans[i] = s.empty() ? sz : s.top();
            s.push(i);
        }
        return ans;
    }

    int largestRectangleArea(vector<int>& heights) {
        int sz = heights.size();

        vector<int> nse, pse;
        int mx = 0;

        nse = n(heights);
        pse = p(heights);

        for(int i = 0;i < sz;i++)
        {
            mx = max(mx, heights[i] * (nse[i] - pse[i] - 1));
        }

        return mx;
    }
};