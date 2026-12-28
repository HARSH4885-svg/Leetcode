/*
 * Construct Binary Tree from Inorder and Postorder Traversal
 * Difficulty: Medium
 *
 * Given two integer arrays inorder and postorder where inorder is the inorder traversal of a binary tree and postorder is the postorder traversal of the same tree, construct and return the binary tree.

 
Example 1:

Input: inorder = [9,3,15,20,7], postorder = [9,15,7,20,3]
Output: [3,9,20,null,null,15,7]


Example 2:

Input: inorder = [-1], postorder = [-1]
Output: [-1]


 
Constraints:


	1 <= inorder.length <= 3000
	postorder.length == inorder.length
	-3000 <= inorder[i], postorder[i] <= 3000
	inorder and postorder consist of unique values.
	Each value of postorder also appears in inorder.
	inorder is guaranteed to be the inorder traversal of the tree.
	postorder is guaranteed to be the postorder traversal of the tree.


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

    unordered_map<int,int> um;

    TreeNode* build(vector<int> &in,int inSt,int inEnd,vector<int> &post,int postSt,int postEnd)
    {
        if(inSt > inEnd)return NULL;

        TreeNode* root = new TreeNode(post[postEnd]);
        int i = um[root->val];

        int size = i-inSt;
        root->left = build(in,inSt,i-1,post,postSt,postSt+size-1);
        root->right = build(in,i+1,inEnd,post,postSt+size,postEnd-1);
        return root;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        int n = inorder.size();
        for(int i = 0;i < n;i++)
        {
            um[inorder[i]] = i;
        }

        return build(inorder,0,n-1,postorder,0,n-1);
    }
};