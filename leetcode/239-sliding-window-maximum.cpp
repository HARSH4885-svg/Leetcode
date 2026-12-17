/*
 * Sliding Window Maximum
 * Difficulty: Hard
 *
 * You are given an array of integers nums, there is a sliding window of size k which is moving from the very left of the array to the very right. You can only see the k numbers in the window. Each time the sliding window moves right by one position.

Return the max sliding window.

 
Example 1:

Input: nums = [1,3,-1,-3,5,3,6,7], k = 3
Output: [3,3,5,5,6,7]
Explanation: 
Window position                Max
---------------               -----
[1  3  -1] -3  5  3  6  7       3
 1 [3  -1  -3] 5  3  6  7       3
 1  3 [-1  -3  5] 3  6  7       5
 1  3  -1 [-3  5  3] 6  7       5
 1  3  -1  -3 [5  3  6] 7       6
 1  3  -1  -3  5 [3  6  7]      7


Example 2:

Input: nums = [1], k = 1
Output: [1]


 
Constraints:


	1 <= nums.length <= 105
	-104 <= nums[i] <= 104
	1 <= k <= nums.length


 */

class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int> ans;
        int i = 0, j = 0;
        int n = nums.size();
        int mx = INT_MIN;

        multiset<int> m;

        for(j;j < k;j++)
        {
            m.insert(nums[j]);

            if(nums[j] > mx)
                mx = nums[j];
        }
        ans.push_back(mx);

        while(j < n)
        {
            m.erase(m.find(nums[i]));
            i++;

            m.insert(nums[j]);
            ans.push_back(*m.rbegin());
            
            j++;
        }

        return ans;
    }
};