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
    bool hasCycle(ListNode* head) {
        ListNode* temp = head;
        int index = -1;
        while(temp != nullptr){
            if(temp -> val == INT_MAX)return true;
            temp -> val = INT_MAX;
            temp =temp -> next;
        }
        return false;
    }
};
