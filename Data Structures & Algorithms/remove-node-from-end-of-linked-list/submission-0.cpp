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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(head -> next == nullptr && n >0) return nullptr;
        int count = 0;
        ListNode* temp = head;
        while(temp != nullptr){
            temp = temp -> next;
            count++;
        }
        count = count - n;
        if(count == 0){
            head = head->next;
            return head;
        }
        ListNode* tempo = head;
        ListNode* prev = nullptr;



        int ct = 0;
        while(ct < count){
            prev = tempo;
            tempo = tempo -> next;
            ct++;
        }
        ListNode* x = tempo -> next;
        if(prev != nullptr ) prev -> next = x;
        return head;

    }
};
