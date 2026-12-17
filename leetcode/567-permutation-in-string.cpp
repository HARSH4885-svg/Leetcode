/*
 * Permutation in String
 * Difficulty: Medium
 *
 * Given two strings s1 and s2, return true if s2 contains a permutation of s1, or false otherwise.

In other words, return true if one of s1's permutations is the substring of s2.

 
Example 1:

Input: s1 = "ab", s2 = "eidbaooo"
Output: true
Explanation: s2 contains one permutation of s1 ("ba").


Example 2:

Input: s1 = "ab", s2 = "eidboaoo"
Output: false


 
Constraints:


	1 <= s1.length, s2.length <= 104
	s1 and s2 consist of lowercase English letters.


 */

class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int k = s1.size();
        int n = s2.size();

        if(k > n)return 0;

        unordered_map<char,int> um1,um2;
        for(auto &i:s1)
        {
            um1[i]++;
        }
        
        int i = 0,j;
        for(j = 0;j < k;j++)
        {
            um2[s2[j]]++;
        }
        if(um1 == um2)return 1;

        while(j < n)
        {
            um2[s2[i]]--;
            if(um2[s2[i]] == 0)um2.erase(s2[i]);
            i++;

            um2[s2[j]]++;
            if(um1 == um2)return 1;
            j++;
        }

        return 0;
    }
};