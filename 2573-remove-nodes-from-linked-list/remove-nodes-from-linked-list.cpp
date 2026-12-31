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
    ListNode* removeNodes(ListNode* head) {
        stack<int> s;
        ListNode* temp = head;
        while (temp != nullptr) {
            while (!s.empty() && temp->val > s.top()) {
                s.pop();
            }
            s.push(temp->val);
            temp = temp->next;
        }

        // The top of the stack is the LAST value,
        // so build the list from back to front
        ListNode* ans = nullptr;
        while (!s.empty()) {
            ans = new ListNode(s.top(), ans);
            s.pop();
        }
        return ans;
    }
};