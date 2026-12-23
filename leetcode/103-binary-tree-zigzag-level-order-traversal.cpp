/*
 * Binary Tree Zigzag Level Order Traversal
 * Difficulty: Medium
 *
 * Given the root of a binary tree, return the zigzag level order traversal of its nodes' values. (i.e., from left to right, then right to left for the next level and alternate between).

 
Example 1:

Input: root = [3,9,20,null,null,15,7]
Output: [[3],[20,9],[15,7]]


Example 2:

Input: root = [1]
Output: [[1]]


Example 3:

Input: root = []
Output: []


 
Constraints:


	The number of nodes in the tree is in the range [0, 2000].
	-100 <= Node.val <= 100


 */

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:

    vector<vector<int>> bfs(TreeNode*root)
    {
        vector<vector<int>> ans;
        if(root == NULL)return ans;

        queue<TreeNode *>q;
        q.push(root);
        int cnt = 0;
        while(!q.empty())
        {
            vector<int> level;
            int sz = q.size();

            for(int i = 0;i < sz;i++)
            {
                TreeNode* temp = q.front();
                q.pop();

                level.push_back(temp->val);
                if(temp->left)q.push(temp->left);
                if(temp->right)q.push(temp->right);
            }


            if(cnt%2 == 1)
                reverse(level.begin(),level.end());
            
            ans.push_back(level);
            cnt++;
        }

        return ans;
    }
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> ans = bfs(root);
        return ans;
    }
};