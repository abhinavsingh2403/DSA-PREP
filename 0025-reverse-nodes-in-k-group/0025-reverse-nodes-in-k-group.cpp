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
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode * temp=head;
        ListNode * nextnode=NULL;
        ListNode * prevnode=NULL;
        while(temp!=NULL){
            ListNode* kth=kthnode(temp,k);
            if(!kth){
                if(prevnode){
                    prevnode->next=temp;
                    break;
                }
            }
            nextnode=kth->next;
            kth->next=NULL;
            reverse(temp);
            if (temp == head) {
                head = kth;
            }
            else{
                prevnode->next=kth;
            }
            prevnode=temp;
            temp=nextnode;
        }
        return head;
    }
    ListNode*  kthnode(ListNode* temp,int k){
        k-=1;
        while(temp!=NULL&&k>0){
           k--;
           temp=temp->next;
        }
        return temp;
    }
     ListNode* reverse(ListNode* head) {
        ListNode* curr = head;
        ListNode* prev = NULL;
        ListNode* next = NULL;
        while (curr != NULL) {
            next = curr->next;
            curr->next = prev;
            prev = curr;       
            curr = next;       
        }
        return prev;
    }
};