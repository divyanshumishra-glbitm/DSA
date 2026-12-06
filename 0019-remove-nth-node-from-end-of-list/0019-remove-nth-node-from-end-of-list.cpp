class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* temp = head;
        int count = 0;

        // FIX 1: check head for NULL first, otherwise head->next crashes on an empty list
        // (the "&& n==1" part was redundant, so I removed it)
        if (head == NULL || head->next == NULL) return NULL;

        // Pass 1: count the nodes
        while (temp != NULL) {
            count++;
            temp = temp->next;
        }

        if (n > count) return head;

        ListNode* temp2 = head;
        ListNode* prev = NULL;
        int count2 = 0;

        // Pass 2: find the node to delete
        while (temp2 != NULL) {

            // FIX 2: the node to delete is at index (count - n) from the front,
            // not at index n
            if (count2 == count - n) {

                // FIX 3: if we are deleting the head, prev is still NULL,
                // so we can't do prev->next. Move head forward instead.
                if (prev == NULL) {
                    head = temp2->next;
                } else {
                    prev->next = temp2->next;
                }

                temp2->next = NULL;
                delete temp2;
                break;
            }

            count2++;
            prev = temp2;
            temp2 = temp2->next;
        }

        return head;
    }
};