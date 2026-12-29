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
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        ListNode* first = head;
        ListNode* sec = head->next;
        while (sec != NULL) {
            int commonDivisor = 0;
            int mini = min(first->val, sec->val);
            int maxi = max(first->val, sec->val);
            while (mini > 0) {
                if (maxi % mini == 0 && first->val % mini == 0 &&
                    sec->val % mini == 0) {
                    commonDivisor = mini;
                    break;
                }
                mini--;
            }
            ListNode* temp = new ListNode(commonDivisor);
            first->next = temp;
            temp->next = sec;
            first = sec;
            sec = first->next;
        }
        return head;
    }
};