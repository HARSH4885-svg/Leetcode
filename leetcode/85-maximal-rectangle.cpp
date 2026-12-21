/*
 * Maximal Rectangle
 * Difficulty: Hard
 *
 * Given a rows x cols binary matrix filled with 0's and 1's, find the largest rectangle containing only 1's and return its area.

 
Example 1:

Input: matrix = [["1","0","1","0","0"],["1","0","1","1","1"],["1","1","1","1","1"],["1","0","0","1","0"]]
Output: 6
Explanation: The maximal rectangle is shown in the above picture.


Example 2:

Input: matrix = [["0"]]
Output: 0


Example 3:

Input: matrix = [["1"]]
Output: 1


 
Constraints:


	rows == matrix.length
	cols == matrix[i].length
	1 <= rows, cols <= 200
	matrix[i][j] is '0' or '1'.


 */

class Solution {
public:
    static vector<int> n(vector<int>& v) {
        int sz = v.size();
        vector<int> ans(sz, sz);
        stack<int> s;

        for (int i = sz - 1; i >= 0; i--) {
            while (!s.empty() && v[s.top()] >= v[i])
                s.pop();

            ans[i] = s.empty() ? sz : s.top();
            s.push(i);
        }
        return ans;
    }

    static vector<int> p(vector<int>& v) {
        int sz = v.size();
        vector<int> ans(sz, -1);
        stack<int> s;

        for (int i = 0; i < sz; i++) {
            while (!s.empty() && v[s.top()] >= v[i])
                s.pop();

            ans[i] = s.empty() ? -1 : s.top();
            s.push(i);
        }
        return ans;
    }

    int maximalRectangle(vector<vector<char>>& mat) {
        int rows = mat.size();
        int cols = mat[0].size();

        vector<int> height(cols, 0);
        int ans = 0;

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (mat[i][j] == '0')
                    height[j] = 0;
                else
                    height[j]++;
            }

            vector<int> pse = p(height);
            vector<int> nse = n(height);

            for (int j = 0; j < cols; j++)
                ans = max(ans, height[j] * (nse[j] - pse[j] - 1));
        }

        return ans;
    }
};