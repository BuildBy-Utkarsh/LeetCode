class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        if(head == NULL){
            return head;
        }
        ListNode* last = head;
        int n = 1;
        while(last->next != NULL){
            n++;
            last = last->next;
        }

        k = k % n;
        if(k == 0){
            return head;
        }
        
        ListNode* t = head;
        int count = 1;

        while(t  != NULL){
            if(count == n-k)
            break;
            count++;
            t = t -> next;

        }

        last->next = head;
        ListNode* res = t->next;
        t->next = NULL;

        return res;
    }
};