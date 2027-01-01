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
class Solution {
public:
    vector<int> nextLargerNodes(ListNode* head) {
        stack<int> s;
        vector<int> ans;
        ListNode* slow = head;
        ListNode* fast = head->next;
         while (slow != nullptr) {
            if (fast == nullptr) {               
                ans.push_back(0);
                slow = slow->next;
                if (slow != nullptr) fast = slow->next;
            } else if (fast->val > slow->val) {  
                ans.push_back(fast->val);
                slow = slow->next;
                if (slow != nullptr) fast = slow->next;  
            } else {
                fast = fast->next;               
            }
        }
        return ans;
    }
};