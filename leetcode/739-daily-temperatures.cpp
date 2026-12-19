/*
 * Daily Temperatures
 * Difficulty: Medium
 *
 * Given an array of integers temperatures represents the daily temperatures, return an array answer such that answer[i] is the number of days you have to wait after the ith day to get a warmer temperature. If there is no future day for which this is possible, keep answer[i] == 0 instead.

 
Example 1:
Input: temperatures = [73,74,75,71,69,72,76,73]
Output: [1,1,4,2,1,1,0,0]
Example 2:
Input: temperatures = [30,40,50,60]
Output: [1,1,1,0]
Example 3:
Input: temperatures = [30,60,90]
Output: [1,1,0]

 
Constraints:


	1 <= temperatures.length <= 105
	30 <= temperatures[i] <= 100


 */

class Solution {
public:

    vector<int> nge(vector<int> t)
    {
        int n = t.size();
        vector<int> ans(n,0);
        
        stack<int> s;
        for(int i = n-1;i>=0;i--)
        {
            while(s.size() > 0 && t[s.top()] <= t[i])
            {
                s.pop();
            }

            ans[i] = (s.size() > 0) ? (s.top()-i) : 0;
            s.push(i);
        }
        return ans;
    }
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> ans = nge(temperatures);
        return ans;
    }
};