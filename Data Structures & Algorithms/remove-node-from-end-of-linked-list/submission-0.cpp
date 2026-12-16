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
    ListNode* reverse(ListNode* head){
        ListNode* curr=head;
        ListNode* prev=NULL;
        ListNode* next=NULL;
        while(curr!=NULL){
            next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;
        }
        return prev;
    }
    ListNode* removeNthFromEnd(ListNode* head, int n) {
          ListNode* temphead = reverse(head);

        // If the first node needs to be deleted
        if(n == 1) {
            ListNode* del = temphead;
            temphead = temphead->next;
            delete del;
        }
        else {
            ListNode* prev = temphead;

            for(int i = 1; i < n-1; i++) {
                prev = prev->next;
            }

            ListNode* del = prev->next;
            prev->next = del->next;
            delete del;
        }

        return reverse(temphead);
    }
};
