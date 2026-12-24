// LeetCode Problem 94_Binary_Tree_Inorder_Traversal
// Status: Accepted
// Language: C++


/**
 * Definition for a binary tree TreeNode.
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
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> ans;
        TreeNode* current = root;

        while (current != NULL) {
            if (current->left == NULL) {
                ans.push_back(current->val);
                current = current->right;
            } else {
                TreeNode* pred = current->left;
                while (pred->right != NULL && pred->right != current) {
                    pred = pred->right;
                }

                if (pred->right == NULL) {
                    pred->right = current;
                    current = current->left;
                } else {
                    pred->right = NULL;
                    ans.push_back(current->val);
                    current = current->right;
                }
            }
        }

        return ans;
    }
};
