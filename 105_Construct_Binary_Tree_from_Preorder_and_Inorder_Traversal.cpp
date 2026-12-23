// LeetCode Problem 105_Construct_Binary_Tree_from_Preorder_and_Inorder_Traversal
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

    int findPos (vector<int> inorder , int element ){
        for(int i = 0 ; i < inorder.size() ; i++){
            if(inorder[i] == element ){
                return i ; 
            }
        }

        return -1 ; 
    }


    TreeNode* solve(vector<int>inorder , vector<int> preorder, int &preOrderIndex, int inStart , int inEnd){
        if(preOrderIndex >= inorder.size() || inStart > inEnd){
            return NULL;  
        }

        int element = preorder[preOrderIndex++];
        TreeNode* root = new TreeNode(element); 
        int position = findPos(inorder , element);


        root->left = solve(inorder , preorder , preOrderIndex, inStart ,position-1); 
        root->right = solve(inorder, preorder , preOrderIndex, position +1 , inEnd); 


        return root ; 


    }



    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int preOrderIndex = 0 ; 
        int n = inorder.size();

        TreeNode* ans = solve(inorder , preorder , preOrderIndex ,0 , n -1); 
        return ans ; 
    }
};
