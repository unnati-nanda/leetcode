class Solution {
public:
    int pairSum(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;
        while (fast != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode* prev = nullptr;
        while (slow != nullptr) {
            ListNode* next = slow->next;
            slow->next = prev;
            prev = slow;
            slow = next;
        }

        int best = 0;
        ListNode* first = head;
        while (prev != nullptr) {
            best = max(best, first->val + prev->val);
            first = first->next;
            prev = prev->next;
        }
        return best;
    }
};