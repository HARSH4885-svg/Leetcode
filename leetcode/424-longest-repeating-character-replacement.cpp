/*
 * Longest Repeating Character Replacement
 * Difficulty: Medium
 *
 * You are given a string s and an integer k. You can choose any character of the string and change it to any other uppercase English character. You can perform this operation at most k times.

Return the length of the longest substring containing the same letter you can get after performing the above operations.

 
Example 1:

Input: s = "ABAB", k = 2
Output: 4
Explanation: Replace the two 'A's with two 'B's or vice versa.


Example 2:

Input: s = "AABABBA", k = 1
Output: 4
Explanation: Replace the one 'A' in the middle with 'B' and form "AABBBBA".
The substring "BBBB" has the longest repeating letters, which is 4.
There may exists other ways to achieve this answer too.

 
Constraints:


	1 <= s.length <= 105
	s consists of only uppercase English letters.
	0 <= k <= s.length


 */

class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.length();
        int i = 0, j = 0,maxlen = 0,maxfreq = 0;
        vector<int> f(26,0);

        while(j < n)
        {
            f[s[j]-'A']++;
            maxfreq = max(maxfreq,f[s[j]-'A']);
            
            if(j-i+1 - maxfreq <= k)
            {
                maxlen = max(maxlen,j-i+1);
            }
            else
            {
                f[s[i]-'A']--;
                i++;
            }
            j++;
        }

        return maxlen;
    }
};