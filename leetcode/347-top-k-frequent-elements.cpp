/*
 * Top K Frequent Elements
 * Difficulty: Medium
 *
 * Given an integer array nums and an integer k, return the k most frequent elements. You may return the answer in any order.

 
Example 1:


Input: nums = [1,1,1,2,2,3], k = 2

Output: [1,2]


Example 2:


Input: nums = [1], k = 1

Output: [1]


Example 3:


Input: nums = [1,2,1,2,1,2,3,1,3,2], k = 2

Output: [1,2]


 
Constraints:


	1 <= nums.length <= 105
	-104 <= nums[i] <= 104
	k is in the range [1, the number of unique elements in the array].
	It is guaranteed that the answer is unique.


 
Follow up: Your algorithm's time complexity must be better than O(n log n), where n is the array's size.

 */

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int,vector<int>> m;

        vector<int> freq(1e5,0);
        
        for(auto &i:nums)
            freq[i+1e4]++;

        for(int i = 0;i<1e5;i++)
        {
            m[freq[i]].push_back(i-1e4);
        }

        vector<int> ans;
        auto it = m.rbegin();
        while(ans.size() < k)
        {
            while(it->second.size()>0)
            {
                ans.push_back(*(it->second.rbegin()));
                it->second.pop_back();
            }
            ++it;
        }
        return ans;
    }
};