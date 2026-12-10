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
    bool hasCycle(ListNode *head) {
        bool x=false;
        ListNode* temp=head;
        map<ListNode*,int>mpp;
        int i=0;
        while(temp!=NULL){
           if(mpp.find(temp)!=mpp.end()){
              x=true;
              break;
           }
           
          mpp[temp]=i;
          i++;
  

            temp=temp->next;
        }
        return x;
    }
};