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
    void deleteNode(ListNode* node) {
       ListNode* temp = node;
       ListNode* temp1 = node;
       while(temp -> next){
        if(temp -> next -> next == nullptr) temp1 = temp; 
        temp -> val = temp -> next -> val;
        temp = temp -> next;
       }
       delete temp;
       temp1 -> next = nullptr;
    }
};