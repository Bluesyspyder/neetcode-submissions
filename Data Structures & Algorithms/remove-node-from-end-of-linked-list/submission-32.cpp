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
        if(head == nullptr){
            return nullptr;
        }
        if(head->next == nullptr){
            return nullptr;
        }


        int len=1;
        ListNode* temp1=head;
        ListNode* temp2=head;
        while(temp1->next!=nullptr){len++;temp1 = temp1->next;}
        
        for(int i=1;i<len-n;i++){
            temp2 = temp2->next;
        }

        if(n==len){
            head = head->next;
        }
        else if(temp2->next->next != nullptr){
            temp2->next = temp2->next->next;
        }
        else{temp2->next = nullptr;}




        return head;
    }
};
