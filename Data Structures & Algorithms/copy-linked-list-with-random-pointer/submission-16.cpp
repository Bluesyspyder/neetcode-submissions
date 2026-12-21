/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        Node* temp = head;
        unordered_map<Node*,Node*> mpp;

        while(temp != nullptr){
            mpp[temp] = new Node(temp->val);
            temp = temp->next;
        }

        temp = head;
        Node* newhead = mpp[head];
        Node* temp2 = newhead;

        while(temp != nullptr){
            temp2->next = mpp
            [temp->next];
            temp2->random = mpp[temp->random];

            temp = temp->next;
            temp2 = temp2->next;
        }

        return newhead;
    }
};
