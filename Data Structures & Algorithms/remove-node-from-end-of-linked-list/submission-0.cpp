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
        
        int count = 0;

        ListNode* cur = head;

        while(cur)
        {
            ++count;
            cur = cur->next;
        }

        if(count == n) 
        {
            head = head->next;
            return head;   
        }

        int nth = count-n+1;

        ListNode* prev = nullptr;

        cur = head;
        int idx = 1;

        while(idx < nth)
        {
            prev = cur;
            cur = cur->next;
            idx++;
        }

        prev->next =cur->next;

        return head;
    }
};
