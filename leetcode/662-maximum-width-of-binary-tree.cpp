/*
 * Maximum Width of Binary Tree
 * Difficulty: Medium
 *
 * Given the root of a binary tree, return the maximum width of the given tree.

The maximum width of a tree is the maximum width among all levels.

The width of one level is defined as the length between the end-nodes (the leftmost and rightmost non-null nodes), where the null nodes between the end-nodes that would be present in a complete binary tree extending down to that level are also counted into the length calculation.

It is guaranteed that the answer will in the range of a 32-bit signed integer.

 
Example 1:

Input: root = [1,3,2,5,3,null,9]
Output: 4
Explanation: The maximum width exists in the third level with length 4 (5,3,null,9).


Example 2:

Input: root = [1,3,2,5,null,null,9,6,null,7]
Output: 7
Explanation: The maximum width exists in the fourth level with length 7 (6,null,null,null,null,null,7).


Example 3:

Input: root = [1,3,2,5]
Output: 2
Explanation: The maximum width exists in the second level with length 2 (3,2).


 
Constraints:


	The number of nodes in the tree is in the range [1, 3000].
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

    long long int ans = 0;

    void bfs(TreeNode *root)
    {
        queue<pair<TreeNode*,pair<long long,long long>>> q; //node,{row,idx}
        q.push({root,{0,0}});

        while(!q.empty())
        {
            long long int l,r;
            long long int sz = q.size();
            long long base = q.front().second.second;
            for(long long i = 0;i < sz;i++)
            {
                auto it = q.front();
                q.pop();

                int row = it.second.first;
                long long int idx = it.second.second;
                idx-=base;
                
                if(i == 0)
                    l = idx;
                if(i == sz-1)
                    r = idx;

                if(it.first->left)q.push({it.first->left,{row+1,2*idx}});
                if(it.first->right)q.push({it.first->right,{row+1,2*idx+1}});
            }
            ans = max(ans,r-l+1);
        }
    }
    int widthOfBinaryTree(TreeNode* root) {
        if(root == NULL) return 0;
        bfs(root);
        return ans;
    }
};