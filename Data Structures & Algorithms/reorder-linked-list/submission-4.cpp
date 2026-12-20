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
    void reorderList(ListNode* head) {
        ListNode* temp = head;
        int n=1;

        //find the number of nodes
        while(temp->next!=nullptr){n++;temp=temp->next;}
        temp=head;

        vector<ListNode*> arr(n);
        //put them in an array
        for(int i=0;i<n;i++){arr[i] = temp;temp = temp->next;}

        //get 2 pointers one that goes from the start to middle and 
        //another that reverses from end to middle+1

        int i=0;
        int j=n-1;

        while(i<j){
            arr[i]->next = arr[j];
            i++;

            if(i>=j){break;}

            arr[j]->next = arr[i];
            j--;
        }
        arr[i]->next=nullptr;
    }
};
