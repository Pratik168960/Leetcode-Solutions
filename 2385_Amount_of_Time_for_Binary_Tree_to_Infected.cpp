// LeetCode Problem 2385_Amount_of_Time_for_Binary_Tree_to_Infected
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

    TreeNode* createParentMapping (TreeNode* root , int start, map<TreeNode*, TreeNode*> &nodeToParent ){

        TreeNode* res = NULL ; 
        queue<TreeNode*> q ; 

        q.push(root); 

        nodeToParent[root] = NULL; 
        while(!q.empty()){

            TreeNode* front = q.front(); 
            q.pop() ; 

            if(front->val == start ){
                res = front ; 
            } 

            if(front->left){
                nodeToParent[front->left] = front ; 
                q.push(front->left);
            }

            if(front->right){
                nodeToParent[front->right] = front ; 
                q.push(front->right);
            }

        }

        return res  ;

    }

    int solve(TreeNode* root ,map<TreeNode*, TreeNode*> &nodeToParent ){

        map<TreeNode*, bool > visited ; 
        queue<TreeNode*> q; 
        q.push(root); 

        visited[root] = true ; 
        int time = 0 ; 
        while(!q.empty()){
            int size = q.size(); 
            bool flag = 0 ; 

            for(int i = 0 ; i < size ; i++) {

                TreeNode* front  = q.front();
                q.pop(); 


                if(front->left && !visited[front->left ]){  
                    flag =1; 
                    q.push(front->left); 
                    visited[front->left ]= true;
                     
                }

                if(front->right && !visited[front->right ]){  

                    flag =1  ;

                    q.push(front->right); 
                    visited[front->right ]= true;
                }

                if(nodeToParent[front] && !visited[nodeToParent[front]]){
                    flag =1 ;

                    q.push(nodeToParent[front]);
                    visited[nodeToParent[front]] = true ; 
                }
            }  

            if(flag == 1 ){
                time++  ; 
            }


        }
        return time ; 

    }    
    
    int amountOfTime(TreeNode* root, int start) {
        if(root == NULL){
            return 0 ; 
        }
    

        map<TreeNode*, TreeNode*> nodeToParent ; 
        TreeNode* target = createParentMapping(root , start , nodeToParent) ; 


        if(target == NULL){
            return 0 ; 
        }
        int time = solve(target , nodeToParent ) ; 


        return time ; 
    }
};
