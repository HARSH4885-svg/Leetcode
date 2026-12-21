/*
 * Search in Rotated Sorted Array
 * Difficulty: Medium
 *
 * There is an integer array nums sorted in ascending order (with distinct values).

Prior to being passed to your function, nums is possibly left rotated at an unknown index k (1 <= k < nums.length) such that the resulting array is [nums[k], nums[k+1], ..., nums[n-1], nums[0], nums[1], ..., nums[k-1]] (0-indexed). For example, [0,1,2,4,5,6,7] might be left rotated by 3 indices and become [4,5,6,7,0,1,2].

Given the array nums after the possible rotation and an integer target, return the index of target if it is in nums, or -1 if it is not in nums.

You must write an algorithm with O(log n) runtime complexity.

 
Example 1:
Input: nums = [4,5,6,7,0,1,2], target = 0
Output: 4
Example 2:
Input: nums = [4,5,6,7,0,1,2], target = 3
Output: -1
Example 3:
Input: nums = [1], target = 0
Output: -1

 
Constraints:


	1 <= nums.length <= 5000
	-104 <= nums[i] <= 104
	All values of nums are unique.
	nums is an ascending array that is possibly rotated.
	-104 <= target <= 104


 */

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        if(n == 1)
        {
            if(nums[0] == target)return 0;
            return -1;
        }
        if(n == 2)
        {
            if(nums[0] == target)return 0;
            if(nums[1] == target)return 1;
            return -1;
        }
        
        //firstly find the peak
        int l = 0, r = n-1;

        int l1,r1,l2,r2;
        while(r-l > 1)
        {
            int mid = l + (r-l)/2;
            if(nums[mid] >= nums[l])l = mid;
            else r = mid;
        }
        l1 = 0, r1 = l, l2 = l+1,r2 = n-1;

        //apply bs on both now
        int idx1 = lower_bound(nums.begin()+l1,nums.begin()+1+r1,target)-nums.begin();
        int idx2 = lower_bound(nums.begin()+l2,nums.begin()+1+r2,target)-nums.begin();

        if(idx1 < n && nums[idx1] == target)return idx1;
        if(idx2 < n && nums[idx2] == target)return idx2;
        return -1;
    }
};