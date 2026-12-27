/*
 * All Nodes Distance K in Binary Tree
 * Difficulty: Medium
 *
 * Given the root of a binary tree, the value of a target node target, and an integer k, return an array of the values of all nodes that have a distance k from the target node.

You can return the answer in any order.

 
Example 1:

Input: root = [3,5,1,6,2,0,8,null,null,7,4], target = 5, k = 2
Output: [7,4,1]
Explanation: The nodes that are a distance 2 from the target node (with value 5) have values 7, 4, and 1.


Example 2:

Input: root = [1], target = 1, k = 3
Output: []


 
Constraints:


	The number of nodes in the tree is in the range [1, 500].
	0 <= Node.val <= 500
	All the values Node.val are unique.
	target is the value of one of the nodes in the tree.
	0 <= k <= 1000


 */

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:

  unordered_map<TreeNode*,TreeNode*> p;
  vector<int> ans;

  void bfs(TreeNode *root)
  {
    if(root == NULL)return;
    p[root] = NULL;
    
    queue<TreeNode *>q;
    q.push(root);
    while(!q.empty())
    {
      int sz = q.size();
      for(int i = 0;i < sz;i++)
      {
        TreeNode *temp = q.front();
        q.pop();

        if(temp->left)
        {
          p[temp->left] = temp;
          q.push(temp->left);
        }
        if(temp->right)
        {
          p[temp->right] = temp;
          q.push(temp->right);
        }
      }
    }
  }

  void dfs(TreeNode *n,int k,vector<bool> &vis)
  {
    if(n == NULL)return;
    if(k == 0)
    {
      ans.push_back(n->val);
      return;
    }

    vis[n->val] = 1;
    if(!(p[n]==NULL) && !vis[p[n]->val]) dfs(p[n],k-1,vis);
    if(!(n->left==NULL) && !vis[n->left->val]) dfs(n->left,k-1,vis);
    if(!(n->right==NULL) && !vis[n->right->val]) dfs(n->right,k-1,vis);
    vis[n->val] = 0;
  }

  vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
      bfs(root);
      vector<bool> vis(501,0);
      dfs(target,k,vis);
      return ans;
  }
};