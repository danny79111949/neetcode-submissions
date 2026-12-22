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
    ListNode* reverse(ListNode* node)
    {
        if(!node) return nullptr;

        ListNode* prev = nullptr;
        ListNode* cur = node;

        while(cur)
        {
            ListNode* next = cur->next;
            cur->next = prev;
            prev = cur;
            cur = next;
        }
        return prev;
    }
    void reorderList(ListNode* head) {
        
        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* prev = nullptr;

        while(fast && fast->next)
        {
            prev = slow;
            slow = slow->next;
            fast = fast->next->next;
        }

        if(!prev) return;

        bool flag = true;
        prev->next = nullptr;
        ListNode* list1 = head;
        ListNode* list2 = reverse(slow);

        while(list1 && list2)
        {
            if(flag)
            {
                ListNode* temp = list1->next;
                list1->next = list2;
                list1 = temp;
            }
            else
            {
                ListNode* temp = list2->next;
                list2->next = list1;
                list2 = temp; 
            }

            flag = !flag;
        }
    }
};
