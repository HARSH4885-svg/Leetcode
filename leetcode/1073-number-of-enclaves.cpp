/*
 * Number of Enclaves
 * Difficulty: Medium
 *
 * You are given an m x n binary matrix grid, where 0 represents a sea cell and 1 represents a land cell.

A move consists of walking from one land cell to another adjacent (4-directionally) land cell or walking off the boundary of the grid.

Return the number of land cells in grid for which we cannot walk off the boundary of the grid in any number of moves.

 
Example 1:

Input: grid = [[0,0,0,0],[1,0,1,0],[0,1,1,0],[0,0,0,0]]
Output: 3
Explanation: There are three 1s that are enclosed by 0s, and one 1 that is not enclosed because its on the boundary.


Example 2:

Input: grid = [[0,1,1,0],[0,0,1,0],[0,0,1,0],[0,0,0,0]]
Output: 0
Explanation: All 1s are either on the boundary or can reach the boundary.


 
Constraints:


	m == grid.length
	n == grid[i].length
	1 <= m, n <= 500
	grid[i][j] is either 0 or 1.


 */

class Solution {
public:
    int dfs(vector<vector<int>>& grid, vector<vector<bool>>& vis, int& cnt,
            int i, int j) {
        if (i < 0 || j < 0 || i >= grid.size() || j >= grid[0].size())
            return 0;

        if (vis[i][j] || grid[i][j] == 0)
            return 1;

        int flag = 1;
        cnt++;
        vis[i][j] = 1;
        flag &= dfs(grid, vis, cnt, i + 1, j);
        flag &= dfs(grid, vis, cnt, i - 1, j);
        flag &= dfs(grid, vis, cnt, i, j + 1);
        flag &= dfs(grid, vis, cnt, i, j - 1);

        return flag;
    }

    int numEnclaves(vector<vector<int>>& grid) {
        int cnt = 0;
        int temp = 0;
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<bool>> vis(n, vector<bool>(m, 0));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] && !vis[i][j]) {
                    if(dfs(grid, vis, temp, i, j)){
                        cnt+=temp;
                    }
                }
                temp = 0;
            }
        }

        return cnt;
    }
};