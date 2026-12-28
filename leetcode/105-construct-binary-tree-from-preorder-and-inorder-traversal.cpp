/*
 * Construct Binary Tree from Preorder and Inorder Traversal
 * Difficulty: Medium
 *
 * Given two integer arrays preorder and inorder where preorder is the preorder traversal of a binary tree and inorder is the inorder traversal of the same tree, construct and return the binary tree.

 
Example 1:

Input: preorder = [3,9,20,15,7], inorder = [9,3,15,20,7]
Output: [3,9,20,null,null,15,7]


Example 2:

Input: preorder = [-1], inorder = [-1]
Output: [-1]


 
Constraints:


	1 <= preorder.length <= 3000
	inorder.length == preorder.length
	-3000 <= preorder[i], inorder[i] <= 3000
	preorder and inorder consist of unique values.
	Each value of inorder also appears in preorder.
	preorder is guaranteed to be the preorder traversal of the tree.
	inorder is guaranteed to be the inorder traversal of the tree.


 */

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    TreeNode* build(vector<int>& pre, int preSt, int preEnd, vector<int>& in,
                    int inSt, int inEnd) {
        if (preSt > preEnd)
            return NULL; // when pre/in is empty

        TreeNode* root = new TreeNode(pre[preSt]);
        for (int i = inSt; i <= inEnd; i++) {
            if (in[i] == root->val) {
                int leftSize = i - inSt;
                root->left =
                    build(pre, preSt + 1, preSt + leftSize, in, inSt, i - 1);

                root->right =
                    build(pre, preSt + leftSize + 1, preEnd, in, i + 1, inEnd);
                return root;
            }
        }
        return NULL;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int n = preorder.size();

        return build(preorder, 0, n - 1, inorder, 0, n - 1);
    }
};