/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *detectCycle(ListNode *head) {

        if(head==NULL||head->next==NULL) return NULL;
        
        map<ListNode* ,int>mpp;
        ListNode* temp=head;
        int i=0;
        ListNode* k=NULL;
        while(temp!=NULL){
           
            if(mpp.find(temp)!=mpp.end()){
               k=temp;
               break;
            }
            mpp[temp]==i;
            i++;
           temp=temp->next;
        }

        return k;
        
    }
};