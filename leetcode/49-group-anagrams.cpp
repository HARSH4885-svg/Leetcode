/*
 * Group Anagrams
 * Difficulty: Medium
 *
 * Given an array of strings strs, group the anagrams together. You can return the answer in any order.

 
Example 1:


Input: strs = ["eat","tea","tan","ate","nat","bat"]

Output: [["bat"],["nat","tan"],["ate","eat","tea"]]

Explanation:


	There is no string in strs that can be rearranged to form "bat".
	The strings "nat" and "tan" are anagrams as they can be rearranged to form each other.
	The strings "ate", "eat", and "tea" are anagrams as they can be rearranged to form each other.



Example 2:


Input: strs = [""]

Output: [[""]]


Example 3:


Input: strs = ["a"]

Output: [["a"]]


 
Constraints:


	1 <= strs.length <= 104
	0 <= strs[i].length <= 100
	strs[i] consists of lowercase English letters.


 */

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<pair<string,string>> vp;

        for(auto &i:strs)
        {
            string temp = i;
            sort(temp.begin(),temp.end());
            vp.push_back({temp,i});
        }

        sort(vp.begin(),vp.end());

        vector<vector<string>> ans;
        vector<string> temp;

        temp.push_back(vp[0].second);
        for(int i = 1;i < vp.size();i++)
        {
            if(vp[i].first == vp[i-1].first)
            {
                temp.push_back(vp[i].second);
            }
            else
            {
                ans.push_back(temp);
                temp.clear();
                temp.push_back(vp[i].second);
            }
        }
        if(!temp.empty()){ans.push_back(temp);}
        return ans;
    }
};