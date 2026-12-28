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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* temp = list1;
        ListNode* tempo = list2;
        if(temp == nullptr && tempo == nullptr)return nullptr;
        if(temp == nullptr)return tempo;
        if(tempo == nullptr)return temp;
        ListNode* prev = nullptr;
        ListNode* ans = nullptr;
        while(temp != nullptr && tempo != nullptr){
            int a = temp -> val;
            int b = tempo -> val;
            if(a <= b){
                if(ans == nullptr){
                    ans = temp;
                    temp = temp -> next;
                    prev = ans;
                }
                else{
                    prev -> next = temp;
                    temp = temp -> next;
                    prev = prev -> next;
                }

            }
             else{
                if(ans == nullptr){
                    ans = tempo;
                    tempo = tempo -> next;
                    prev = ans;
                }
                else{
                    prev -> next = tempo;
                    tempo = tempo -> next;
                    prev = prev -> next;
                }

            }
        }
        if(temp != nullptr){
            prev -> next = temp;
            temp = temp -> next;
        }
        if(tempo != nullptr){
            prev -> next = tempo;
            tempo = tempo -> next;
        }
        return ans;
    }
};
