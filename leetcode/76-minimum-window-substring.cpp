/*
 * Minimum Window Substring
 * Difficulty: Hard
 *
 * Given two strings s and t of lengths m and n respectively, return the minimum window substring of s such that every character in t (including duplicates) is included in the window. If there is no such substring, return the empty string "".

The testcases will be generated such that the answer is unique.

 
Example 1:

Input: s = "ADOBECODEBANC", t = "ABC"
Output: "BANC"
Explanation: The minimum window substring "BANC" includes 'A', 'B', and 'C' from string t.


Example 2:

Input: s = "a", t = "a"
Output: "a"
Explanation: The entire string s is the minimum window.


Example 3:

Input: s = "a", t = "aa"
Output: ""
Explanation: Both 'a's from t must be included in the window.
Since the largest window of s only has one 'a', return empty string.


 
Constraints:


	m == s.length
	n == t.length
	1 <= m, n <= 105
	s and t consist of uppercase and lowercase English letters.


 
Follow up: Could you find an algorithm that runs in O(m + n) time?

 */

class Solution {
public:
    string minWindow(string s, string t) {
        int m = s.length();
        int n = t.length();

        if (m < n)
            return "";

        unordered_map<char, int> um_tt;
        for (auto& i : t) {
            um_tt[i]++;
        }

        int minlen = 1e9;
        int start = -1;
        unordered_map<char, int> um_s;
        int formed = 0;

        int i = 0, j = 0;

        while (j < m) {
            um_s[s[j]]++;

            if (um_tt.find(s[j]) != um_tt.end() && um_s[s[j]] == um_tt[s[j]])
                formed++;

            while (formed == um_tt.size()) {
                if (j - i + 1 < minlen) {
                    minlen = j - i + 1;
                    start = i;
                }

                if (um_tt.find(s[i]) != um_tt.end() && um_s[s[i]] == um_tt[s[i]])
                    formed--;

                um_s[s[i]]--;
                i++;
            }
            j++;
        }

        if(minlen == 1e9)return "";
        else return s.substr(start,minlen);
    }
};