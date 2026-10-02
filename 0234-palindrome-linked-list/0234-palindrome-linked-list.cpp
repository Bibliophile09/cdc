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
    ListNode* reverse_l(ListNode*head){
        if(head==nullptr) return nullptr;
        ListNode* temp=head;
        ListNode* prev=nullptr;
        while(temp!=nullptr){
        ListNode* front=temp->next;
        temp->next=prev;
        prev=temp;
        temp=front;
        } 
      return prev; 
        
    }
    bool isPalindrome(ListNode* head) {
        if(head==nullptr||head->next==nullptr) return head;
        ListNode* slow=head;
        ListNode* fast=head;
        while(fast->next!=nullptr&&fast->next->next!=nullptr){
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode* new_head=reverse_l(slow->next);
        ListNode* first=head;
        ListNode* second=new_head;
        while(second){
            if(first->val!=second->val) {
                //reverse_l(new_head);
                return false;
            }
            first=first->next;
            second=second->next;
        }
        //reverse_l(new_head);
        return true;
    }
};