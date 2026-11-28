class Solution {
public:
  void reverse (ListNode* head , int times)
    { 
     ListNode* curr = head;
     ListNode* prev = NULL;
     while(times--)
        {
            ListNode* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
     
        return;
    }
    ListNode* swapPairs(ListNode* head) {
        if(head == NULL){
            return head;
        }
        ListNode* left = head;
        ListNode* res = NULL;
        ListNode* prevleft = NULL;
        ListNode* right;
        int size = 2;

        while(true){
            right = left;
            
            for(int i = 0; i < size-1; i++){
                if(right == NULL) // right nhi h
                break;
                right = right->next;
            }
            if(right){ // left right mil chuka hai
                ListNode* nextLeft = right->next;
                reverse(left,2);
                if(prevleft)
                prevleft->next = right;
                prevleft = left;

                if (res== NULL)
                res = right;
                left = nextLeft;
            }
            else{  //sab khatam hai
                if(prevleft)
                prevleft->next = left;
                if(res==NULL)
                res = left;

                break;
            }
        }

        return res;
    }
};