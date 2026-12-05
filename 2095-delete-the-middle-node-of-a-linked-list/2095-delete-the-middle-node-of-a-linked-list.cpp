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
    ListNode* deleteMiddle(ListNode* head) {

        if(head==NULL||head->next==NULL) return NULL;

        ListNode* temp=head;
        int count=0;
        while(temp!=NULL){
            count++;
            temp=temp->next;
        }
        int x=count/2;
        ListNode* temp2=head;
        ListNode* prev=NULL;
        int count1=0;
    while(temp2!=NULL){
        
        if(count1==x){
          prev->next=temp2->next;
          temp2->next=NULL;
          delete temp2;
          break;
        }
        count1++;
        prev=temp2;
        temp2=temp2->next;
    }
       return head;
    }
};