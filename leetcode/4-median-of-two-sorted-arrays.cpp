/*
 * Median of Two Sorted Arrays
 * Difficulty: Hard
 *
 * Given two sorted arrays nums1 and nums2 of size m and n respectively, return the median of the two sorted arrays.

The overall run time complexity should be O(log (m+n)).

 
Example 1:

Input: nums1 = [1,3], nums2 = [2]
Output: 2.00000
Explanation: merged array = [1,2,3] and median is 2.


Example 2:

Input: nums1 = [1,2], nums2 = [3,4]
Output: 2.50000
Explanation: merged array = [1,2,3,4] and median is (2 + 3) / 2 = 2.5.


 
Constraints:


	nums1.length == m
	nums2.length == n
	0 <= m <= 1000
	0 <= n <= 1000
	1 <= m + n <= 2000
	-106 <= nums1[i], nums2[i] <= 106


 */

class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {

        int n1 = nums1.size();
        int n2 = nums2.size();

        if (n1 > n2)
            return findMedianSortedArrays(nums2, nums1);

        int l1, l2, r1, r2;

        int req = (n1 + n2 + 1) / 2;

        int l = -1, r = n1 + 1;

        while (r - l > 1) {

            int take1 = l + (r - l) / 2;
            int take2 = req - take1;

            if (take1 > n1) {
                r = take1;
                continue;
            }
            else if (take2 > n2) {
                l = take1;
                continue;
            }

            l1 = (take1 > 0) ? nums1[take1 - 1] : INT_MIN;
            l2 = (take2 > 0) ? nums2[take2 - 1] : INT_MIN;

            r1 = (take1 < n1) ? nums1[take1] : INT_MAX;
            r2 = (take2 < n2) ? nums2[take2] : INT_MAX;

            if (l1 > r2) {
                r = take1;
            }
            else if (l2 > r1) {
                l = take1;
            }
            else {
                if ((n1 + n2) % 2 == 1)
                    return max(l1, l2);
                else
                    return ((double)max(l1, l2) + min(r1, r2)) / 2.0;
            }
        }

        return -1;
    }
};