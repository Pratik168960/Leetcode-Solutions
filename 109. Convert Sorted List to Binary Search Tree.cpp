/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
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
    int countNode(ListNode* head) {
        int cnt = 0;
        ListNode* temp = head;
        while (temp) {
            cnt++;
            temp = temp->next;
        }
        return cnt;
    }

    TreeNode* sortedLLToBST(ListNode* &head, int n) {
        if (n <= 0 || head == NULL) {
            return NULL;
        }

        TreeNode* left = sortedLLToBST(head, n / 2);

        TreeNode* root = new TreeNode(head->val);
        head = head->next;

        root->left = left;
        root->right = sortedLLToBST(head, n - n / 2 - 1);

        return root;
    }

    TreeNode* sortedListToBST(ListNode* head) {
        int n = countNode(head);
        return sortedLLToBST(head, n);
    }
}; 
