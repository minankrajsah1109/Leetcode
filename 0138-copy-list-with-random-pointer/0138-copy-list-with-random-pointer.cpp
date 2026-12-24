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
    // T.C. = O(n);
    // S.C. = O(n);

    Node* copyRandomList(Node* head) {
        // Step 1 -> Create the deep copy without assigning random pointer
        Node* dummy = new Node(0);
        Node* tempC = dummy;
        Node* temp = head;
        while(temp){
            Node* a = new Node(temp->val);
            tempC->next = a;
            tempC = tempC->next;
            temp = temp->next; 
        }
        Node* b = dummy->next;
        Node* a = head;
        // Step 2 : Make a map of <original, duplicate>
        unordered_map<Node* , Node*> m;
        Node* tempa = a;
        Node* tempb = b;
        while(tempa != NULL){
            m[tempa] = tempb;
            tempa = tempa->next;
            tempb = tempb->next;
        }
        for(auto x : m){
            Node* o = x.first;
            Node* d = x.second;
            if(o->random != NULL){  // kaam
                Node* oRandom = o->random;  // Original ka Random
                Node* dRandom = m[o->random];
                d->random = dRandom;
            }
        }
        return b;
    }
};