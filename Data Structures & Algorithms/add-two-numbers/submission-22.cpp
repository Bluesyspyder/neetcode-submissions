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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* t1 = l1;
        ListNode* t2 = l2;

        int carry=0,sum=0;
        ListNode* head=new ListNode();
        ListNode* t=head;


        while(t1 || t2){
            int a = (t1)?t1->val : 0;
            int b = (t2)?t2->val : 0;

            sum = a + b + carry;
            carry = sum / 10;
            t->val = sum % 10;

            if(t1) t1 = t1->next;
            if(t2) t2 = t2->next;

            if((t1==nullptr && t2==nullptr) && carry == 0){
                break;
            }
            t->next = new ListNode();
            t = t->next;
        }

        if(carry > 0){
            t->val = carry;
        }

        return head;
    }
};
