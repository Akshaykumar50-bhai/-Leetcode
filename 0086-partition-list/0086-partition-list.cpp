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
    ListNode* partition(ListNode* head, int x) {
        vector<int>arr1;
        vector<int>arr2;

        while(head != nullptr){
         if(head->val  < x) arr1.push_back(head->val);
         else arr2.push_back(head->val);

         head = head->next;
        }
        ListNode* res = new ListNode();
        ListNode* temp = res;
         
        
        for(int i=0;i<arr1.size();i++){
            ListNode* curr = new ListNode(arr1[i]);
            temp->next = curr;
            temp = temp->next;
        }

        for(int i=0;i<arr2.size();i++){
            ListNode* curr = new ListNode(arr2[i]);
            temp->next = curr;
            temp = temp->next;
        }
        res = res->next;
        return res;
    }
};