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

    void dfs(vector<vector<int>>& grid,vector<vector<bool>>& vis,int i,int j)
    {
        if(i < 0 || j < 0 || i >= grid.size() || j >= grid[0].size())
        {
            return;
        }

        if(vis[i][j] || grid[i][j] == 0)return;

        vis[i][j] = 1;

        dfs(grid,vis,i+1,j);
        dfs(grid,vis,i-1,j);
        dfs(grid,vis,i,j+1);
        dfs(grid,vis,i,j-1);
    }
    int numEnclaves(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        vector<vector<bool>> vis(rows,vector<bool>(cols,0));

        //first row
        for(int i = 0;i < cols;i++)
        {
            if(grid[0][i] == 1 && !vis[0][i])
                dfs(grid,vis,0,i);
        }
        //last row
        for(int i = 0;i < cols;i++)
        {
            if(grid[rows-1][i] == 1 && !vis[rows-1][i])
                dfs(grid,vis,rows-1,i);
        }
        //first col
        for(int i = 0;i < rows;i++)
        {
            if(grid[i][0] == 1 && !vis[i][0])
                dfs(grid,vis,i,0);
        }
        //last col
        for(int i = 0;i < rows;i++)
        {
            if(grid[i][cols-1] == 1 && !vis[i][cols-1])
                dfs(grid,vis,i,cols-1);
        }

        int cnt = 0;

        for(int i = 0;i < rows;i++)
        {
            for(int j = 0;j < cols;j++)
            {
                if(grid[i][j] && !vis[i][j])cnt++;
            }
        }

        return cnt;
    }
};