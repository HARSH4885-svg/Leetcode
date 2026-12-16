/*
 * Longest Consecutive Sequence
 * Difficulty: Medium
 *
 * Given an unsorted array of integers nums, return the length of the longest consecutive elements sequence.

You must write an algorithm that runs in O(n) time.

 
Example 1:

Input: nums = [100,4,200,1,3,2]
Output: 4
Explanation: The longest consecutive elements sequence is [1, 2, 3, 4]. Therefore its length is 4.


Example 2:

Input: nums = [0,3,7,2,5,8,4,6,0,1]
Output: 9


Example 3:

Input: nums = [1,0,1,2]
Output: 3


 
Constraints:


	0 <= nums.length <= 105
	-109 <= nums[i] <= 109


 */

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();

        unordered_map<int,int> um;
        for(auto &i:nums)
            um[i]++;

        int curr = 0,cnt = 0,ans = 0;

        for(auto &[ele,freq]:um)
        {
            cnt = 1;

            curr = ele-1;
            while(um.find(curr) != um.end())
            {
                cnt++;
                um.erase(curr);
                curr--;    
            }

            curr = ele+1;
            while(um.find(curr) != um.end())
            {
                cnt++;
                um.erase(curr);
                curr++;
            }

            ans = max(ans,cnt);
        }

        return ans;
    }
};