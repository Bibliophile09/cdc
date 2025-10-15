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
    ListNode* find_node(ListNode* head,int k){
        int cnt=1;
        ListNode* temp=head;
        while(temp){
            if(cnt==k) return temp;
            cnt++;
            temp=temp->next;
        }
        return temp;
    }
    ListNode* rotateRight(ListNode* head, int k) {
        if(head==nullptr||k==0) return head;
        ListNode* temp=head;
        int len=1;
        while(temp->next){
            temp=temp->next;
            len++;
        }
        if(k % len==0) return head;
        k=k % len;
        temp->next=head;
        ListNode* new_last_node=nullptr;
        new_last_node=find_node(head,len-k);
        head=new_last_node->next;
        new_last_node->next=nullptr;
        return head;
    }
};