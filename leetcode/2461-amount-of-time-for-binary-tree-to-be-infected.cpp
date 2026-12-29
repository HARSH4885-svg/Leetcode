/*
 * Amount of Time for Binary Tree to Be Infected
 * Difficulty: Medium
 *
 * You are given the root of a binary tree with unique values, and an integer start. At minute 0, an infection starts from the node with value start.

Each minute, a node becomes infected if:


	The node is currently uninfected.
	The node is adjacent to an infected node.


Return the number of minutes needed for the entire tree to be infected.

 
Example 1:

Input: root = [1,5,3,null,4,10,6,9,2], start = 3
Output: 4
Explanation: The following nodes are infected during:
- Minute 0: Node 3
- Minute 1: Nodes 1, 10 and 6
- Minute 2: Node 5
- Minute 3: Node 4
- Minute 4: Nodes 9 and 2
It takes 4 minutes for the whole tree to be infected so we return 4.


Example 2:

Input: root = [1], start = 1
Output: 0
Explanation: At minute 0, the only node in the tree is infected so we return 0.


 
Constraints:


	The number of nodes in the tree is in the range [1, 105].
	1 <= Node.val <= 105
	Each node has a unique value.
	A node with a value of start exists in the tree.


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
    unordered_map<int, TreeNode*> p;  // store parents
    unordered_map<int, TreeNode*> nodes;
    void bfs(TreeNode* root) {
        if (root == NULL) return;
        p[root->val] = NULL;

        queue<TreeNode*> q;
        q.push(root);
        while (!q.empty()) {
            TreeNode* temp = q.front();
            q.pop();
            nodes[temp->val] = temp;
            if (temp->left) {
                p[temp->left->val] = temp;
                q.push(temp->left);
            }

            if (temp->right) {
                p[temp->right->val] = temp;
                q.push(temp->right);
            }
        }
    }

    int ans = 0;
    unordered_set<TreeNode*> vis;
    void travel(TreeNode* n, int dist, unordered_set<TreeNode*> &vis) {
        if (n == NULL || vis.count(n)) return;
        ans = max(ans, dist);

        vis.insert(n);
        travel(n->left, dist + 1, vis);
        travel(n->right, dist + 1, vis);
        travel(p[n->val], dist + 1, vis);
        vis.erase(n);
    }
    int amountOfTime(TreeNode* root, int start) {
        // your code goes here
        ans = 0;
        bfs(root);

        TreeNode* n = nodes[start];
        travel(n, 0, vis);
        return ans;
    }
};