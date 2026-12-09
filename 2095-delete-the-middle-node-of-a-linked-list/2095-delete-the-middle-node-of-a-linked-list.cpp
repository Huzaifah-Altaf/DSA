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
       if(head -> next == nullptr) return nullptr;
       int cnt = 0;
       ListNode* temp = head;
       while(temp -> next){
            temp = temp -> next;
            cnt++;
       }
       cnt++;
       int mid = cnt / 2;
       ListNode* temp1 = head;
       while(mid){
            temp1 = temp1 -> next;
            mid--;
       }

       ListNode* temp2 = head;
       while(temp2 -> next != nullptr && temp2 -> next != temp1){
            temp2 = temp2 -> next;
       }
       

       ListNode* temp3 = temp1 -> next;
       delete temp2 -> next;
       temp2 -> next = temp3;
       return head;

      
    }
};