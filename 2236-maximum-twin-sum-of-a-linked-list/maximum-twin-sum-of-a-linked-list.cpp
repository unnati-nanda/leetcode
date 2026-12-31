class Solution {
public:
    int pairSum(ListNode* head) {
        // 1. Find the start of the second half
        ListNode* slow = head;
        ListNode* fast = head;
        while (fast != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }

        // 2. Reverse the second half
        ListNode* prev = nullptr;
        while (slow != nullptr) {
            ListNode* next = slow->next;
            slow->next = prev;
            prev = slow;
            slow = next;
        }

        // 3. Add the twins and keep the maximum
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