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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int n = lists.size();
        if (n == 0) return nullptr;
        if (n == 1 && lists[0] == nullptr) return nullptr;
        priority_queue<pair<int, ListNode*>, vector<pair<int, ListNode*>>,
                       greater<pair<int, ListNode*>>>
            q;

        for (int i = 0; i < n; i++) {
            ListNode* temp = lists[i];
            if (temp != nullptr) {
                int value = temp->val;
                q.push({value, temp});
            }
        }
        ListNode* ans = new ListNode(-1);
        ListNode* prev = ans;
        while (!q.empty()) {
            int num = q.top().first;
            ListNode* temp = q.top().second;
            q.pop();
            prev->next = temp;
            prev = prev->next;
            // taking out the value of the next of temp and putting it inside the queue
            ListNode* nex = temp->next;
            if (nex != nullptr) {
                int newval = nex->val;
                q.push({newval, nex});
            }
        }
        return ans->next;
    }
};
