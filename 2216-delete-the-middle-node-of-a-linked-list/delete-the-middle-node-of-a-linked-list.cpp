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
    ListNode* deleteMiddle(ListNode* head) {
        int n=0;
        int  i=0;
        ListNode* temp=head;
        while(temp!=NULL){
            temp=temp->next;
            n++;
        }
        if(n==1) return NULL;
        temp=head;
        while(temp!=NULL){
            if(i==n/2-1){
            temp->next=temp->next->next;
            }else{
               temp= temp->next;
            }
            i++;
        }
        return head;
    }
};