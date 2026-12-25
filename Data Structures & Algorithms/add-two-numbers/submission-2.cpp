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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* temp = l1;
        ListNode* tempo = l2;
        ListNode* ans = nullptr;
        ListNode* prev = nullptr;
        int carry = 0;
        while (temp != nullptr && tempo != nullptr) {
            int a = temp->val;
            int b = tempo->val;
            int sum = (a + b + carry) % 10;
            ListNode* hemp = new ListNode(sum);
            if (ans == nullptr) {
                ans = hemp;
                prev = hemp;
            } else {
                prev->next = hemp;
                prev = hemp;
            }
            carry = (a + b + carry)/ 10;
            temp = temp->next;
            tempo = tempo->next;
        }
        while (temp != nullptr) {
            int sum = (temp->val + carry) % 10;
            ListNode* hemp = new ListNode(sum);
            prev->next = hemp;
            prev = hemp;
            carry = (temp->val + carry) / 10;
            temp = temp->next;
            
        }
        while (tempo != nullptr) {
            int sum = (tempo->val + carry) % 10;
            ListNode* hemp = new ListNode(sum);
            prev->next = hemp;
            prev = hemp;
            carry = (tempo->val + carry) / 10;
            tempo = tempo->next;
        }
        while (carry > 0) {
            int sum = carry % 10;
            ListNode* hemp = new ListNode(sum);
            prev->next = hemp;
            prev = hemp;
            carry = carry / 10;
        }
        return ans;
    }
};
