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
    ListNode* reverseList(ListNode* head) {
        if(!head||!(head->next)){ return head;}
        ListNode *front=head->next;
        ListNode *back=head;
        ListNode *temp;
        back->next=nullptr;
        while(front!=nullptr){
            temp=front;
            front=front->next;
            temp->next=back;
            back=temp;
        }
        head=back;
        return head;
    }
};