/**
 * Definition for a binary tree Node.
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
    void inorder(TreeNode* root , vector<TreeNode*> &in){

        if(root == NULL){
            return ; 
        }

        inorder(root->left , in);
        in.push_back(root);
        inorder(root->right, in);

    }

    TreeNode* increasingBST(TreeNode* root) {
        vector<TreeNode* > in ; 
        inorder(root, in); 
        int n = in.size();


        TreeNode* newRoot = in[0];
        TreeNode* curr = newRoot ;  

        for(int i = 1 ; i < n; i++){
            TreeNode* temp = in[i];

            curr->left = NULL; 
            curr->right =  temp ; 
            curr = temp ; 
            
        }

        curr->left  = NULL;
        curr->right  = NULL;



        return newRoot ;
    }
};
