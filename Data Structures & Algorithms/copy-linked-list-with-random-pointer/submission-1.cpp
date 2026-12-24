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
        if(head==NULL){
            return NULL;
        }
        Node* temp=head;
        unordered_map<Node*,Node*>map;
        Node* newhead = new Node(temp->val);
        Node* newtemp=newhead;
        map[temp]=newtemp;
        temp=temp->next;
        while(temp!=NULL){
            Node* curr= new Node(temp->val);
            newtemp->next=curr;
            newtemp=newtemp->next;
            map[temp]=newtemp;
            temp=temp->next;
        }
        temp=head;
        newtemp=newhead;
        while(temp!=NULL){
            newtemp->random=map[temp->random];
            temp=temp->next;
            newtemp=newtemp->next;
        }
        return newhead;
    }
};
