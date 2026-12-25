// LeetCode Problem 450_Delete_Node_in_a_BST
// Status: Accepted
// Language: C++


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
    TreeNode* minVal(TreeNode* root) {

        while (root->left){

            root = root->left;
        } 

        return root;
    }

    TreeNode* deleteNode(TreeNode* root, int key) {
        if (!root){
            return NULL;
        }

        if (root->val == key) {

            if (root->left && root->right) {

                int mini = minVal(root->right)->val;
                root->val = mini;
                root->right = deleteNode(root->right, mini);
                return root;
            
            }

            if (root->left){
                return root->left;  
            } 

            if (root->right) {
                return root->right;
            }


            return NULL;
        }

        if (root->val > key) {

            root->left = deleteNode(root->left, key);
        } else {
        
        
            root->right = deleteNode(root->right, key);
        }


        return root;
    }
};
