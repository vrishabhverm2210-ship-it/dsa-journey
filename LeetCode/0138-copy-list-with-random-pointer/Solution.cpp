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
    void insertAtTail(Node* temp, Node* &clonehead, Node* &clonetail) {
        Node* node = new Node(temp->val);
        if (clonehead == NULL) {
            clonehead = node;
            clonetail = node;
            return;
        } else {
            clonetail->next = node;
            clonetail = node;
        }
        return;
    }
    Node* copyRandomList(Node* head) {
        // create a clone lst
        Node* clonehead = NULL;
        Node* clonetail = NULL;
        Node* temp = head;
        while (temp != NULL) {
            insertAtTail(temp, clonehead, clonetail);
            temp = temp->next;
        }

        // now i want to create a map
        unordered_map<Node*, Node*> mpp1;
        Node* cloneNode = clonehead;
        Node* originalNode = head;

        while(cloneNode!=NULL){
            mpp1[originalNode]=cloneNode;
            originalNode=originalNode->next;
            cloneNode=cloneNode->next;
        }
        // now time to point random vala
        cloneNode=clonehead;
        originalNode=head;
        while(cloneNode!=NULL){
            cloneNode->random=mpp1[originalNode->random];
              originalNode=originalNode->next;
        cloneNode=cloneNode->next;
        }
        return clonehead;
    }
};