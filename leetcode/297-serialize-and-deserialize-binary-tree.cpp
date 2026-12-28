/*
 * Serialize and Deserialize Binary Tree
 * Difficulty: Hard
 *
 * Serialization is the process of converting a data structure or object into a sequence of bits so that it can be stored in a file or memory buffer, or transmitted across a network connection link to be reconstructed later in the same or another computer environment.

Design an algorithm to serialize and deserialize a binary tree. There is no restriction on how your serialization/deserialization algorithm should work. You just need to ensure that a binary tree can be serialized to a string and this string can be deserialized to the original tree structure.

Clarification: The input/output format is the same as how LeetCode serializes a binary tree. You do not necessarily need to follow this format, so please be creative and come up with different approaches yourself.

 
Example 1:

Input: root = [1,2,3,null,null,4,5]
Output: [1,2,3,null,null,4,5]


Example 2:

Input: root = []
Output: []


 
Constraints:


	The number of nodes in the tree is in the range [0, 104].
	-1000 <= Node.val <= 1000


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
class Codec {
public:
    // Encodes a tree to a single string.
    string s = "";
    void level(TreeNode* root) {
        if(root == NULL){
            s+="#,";
            return;
        }
        queue<TreeNode*> q;
        q.push(root);
        s+=to_string(root->val);
        s+=",";
        while(!q.empty())
        {
            TreeNode *temp = q.front();
            q.pop();

            if(temp->left)
            {
                s+=to_string(temp->left->val);
                s+=",";
                q.push(temp->left);
            }
            else
            {
                s+="#,";
            }

            if(temp->right)
            {
                s+=to_string(temp->right->val);
                s+=",";
                q.push(temp->right);
            }
            else
            {
                s+="#,";
            }
        }
    }
    string serialize(TreeNode* root) {
        s = "";
        level(root);
        return s;
    }

    TreeNode* tree(vector<string> &t) {
        if (t.empty() || t[0] == "#")
            return NULL;
        int i = 0;
        string start = t[i];
        TreeNode* root = new TreeNode(stoi(start));
        i++;
        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            int sz = q.size();
            for (int j = 0; j < sz; j++) {
                TreeNode* temp = q.front();
                q.pop();

                string left = t[i++];
                string right = t[i++];

                if (left != "#") {
                    temp->left = new TreeNode(stoi(left));
                    q.push(temp->left);
                } else {
                    temp->left = NULL;
                }

                if (right != "#") {
                    temp->right = new TreeNode(stoi(right));
                    q.push(temp->right);
                } else {
                    temp->right = NULL;
                }
            }
        }
        return root;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        vector<string> level;

        int i = 0;
        while (i < data.size()) {
            string temp = "";

            while (i < data.size() && data[i] != ',')
                temp.push_back(data[i++]);

            i++;
            level.push_back(temp);
        }

        return tree(level);
    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));