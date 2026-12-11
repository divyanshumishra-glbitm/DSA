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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if(list2==NULL) return list1;
        if(list1==NULL) return list2;
        ListNode* temp1=list1;
        ListNode* temp2=list2;

        int x=-1;
        ListNode* dummy=new ListNode(0);
        ListNode* N=dummy;
        while(temp1!=NULL&&temp2!=NULL){
            if(temp1->val<=temp2->val){
                x=temp1->val;
                temp1=temp1->next;
            }
            else{
                 x=temp2->val;
                 temp2=temp2->next;
            }
            ListNode* k=new ListNode(x);
            N->next=k;
            N=N->next;
            
        }
        while(temp1!=NULL){
            ListNode* k=new ListNode(temp1->val);
            N->next=k;
            N=N->next;
            temp1=temp1->next;
        }
        while(temp2!=NULL){
            ListNode* k=new ListNode(temp2->val);
            N->next=k;
            N=N->next;
            temp2=temp2->next;
        }
        N->next=NULL;
        return dummy->next;
    }
};