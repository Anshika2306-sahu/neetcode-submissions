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
    void reorderList(ListNode* head) {
        if(head -> next == nullptr) return;
        ListNode* fast = head;
        ListNode* slow = head;
        int count = 0;
        while (fast != nullptr && fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
            count++;
        }
        ListNode* temp = slow;
        ListNode* prev = nullptr;
        while (temp != nullptr) {
            ListNode* futu = temp->next;
            temp->next = prev;
            prev = temp;
            temp = futu;
        }
        // two nodes are prev and head;
        ListNode* back = prev;
        ListNode* front = head;
        int ct = 0;
        while(back != nullptr && ct < count -1){
            ListNode* futu1 = front -> next;
            front -> next = back;
            ListNode* futu2 = back -> next;
            back -> next = futu1;
            front = futu1;
            back = futu2;
            ct++;
        }
        front -> next = back;
     }
};
