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
    int val = 1;
    ListNode* swapPairs(ListNode* head) {
         if(head == nullptr || head->next == nullptr  ) return head;
        
        if(val == 1){
         ListNode* temp = head;
         ListNode* curr = temp->next;
         
         temp->next = temp->next->next;
         curr->next = temp;
         head = curr;
         val++;
         swapPairs(temp);
          }
          else{
            if(head->next->next == nullptr) return head;
            ListNode* temp = head->next;
            ListNode* curr = temp->next;

             temp->next = temp->next->next;
            curr->next = temp;
             head->next = curr;
             swapPairs(temp);
          }
         
          
         return head;
         
              }
};