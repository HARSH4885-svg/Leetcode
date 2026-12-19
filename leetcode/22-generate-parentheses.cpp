/*
 * Generate Parentheses
 * Difficulty: Medium
 *
 * Given n pairs of parentheses, write a function to generate all combinations of well-formed parentheses.

 
Example 1:
Input: n = 3
Output: ["((()))","(()())","(())()","()(())","()()()"]
Example 2:
Input: n = 1
Output: ["()"]

 
Constraints:


	1 <= n <= 8


 */

class Solution {
public:
    void gen(int n,int l,int r,string &temp,vector<string> &ans)
    {
        if(l == n && r == n)
        {
            ans.push_back(temp);return;
        }
        if(l < n)
        {
            temp.push_back('(');
            gen(n,l+1,r,temp,ans);
            temp.pop_back();
        }
        if(r < l)
        {
            temp.push_back(')');
            gen(n,l,r+1,temp,ans);
            temp.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string temp;
        gen(n,0,0,temp,ans);
        return ans;
    }
};