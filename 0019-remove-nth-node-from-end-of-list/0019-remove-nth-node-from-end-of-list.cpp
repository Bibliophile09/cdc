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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if (!head) return nullptr;
        ListNode* fast=head;
        ListNode* slow=head;
        ListNode* del=nullptr;
        for(int i=0;i<n;i++){
            if (fast) fast=fast->next;
        }
        if(fast==nullptr) return head->next;
        while(fast->next){
            slow=slow->next;
            fast=fast->next;
        }
        del=slow->next;
        slow->next=slow->next->next;
        del->next=nullptr;
        return head;
    }
};