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
        int n = nums.size();
        vector<int> ans;
        deque<int> dq;

        int i = 0, j = 0;
        for(j;j< k;j++)
        {
            if(dq.size() == 0 || nums[j] <= nums[dq.back()])
            {
                dq.push_back(j);
            }
            else
            {
                while(dq.size() > 0 && nums[dq.back()] < nums[j])
                {
                    dq.pop_back();
                }
                dq.push_back(j);
            }
        }

        ans.push_back(nums[dq.front()]);

        while(j < n)
        {
            if(dq.front() == i)
                dq.pop_front();
            i++;

            if(dq.size() == 0 || nums[j] <= nums[dq.back()])
            {
                dq.push_back(j);
            }
            else
            {
                while(dq.size() > 0 && nums[dq.back()] < nums[j])
                {
                    dq.pop_back();
                }
                dq.push_back(j);
            }

            ans.push_back(nums[dq.front()]);
            j++;
        }

        return ans;
    }
};

//3 -1 -2 4, k = 3