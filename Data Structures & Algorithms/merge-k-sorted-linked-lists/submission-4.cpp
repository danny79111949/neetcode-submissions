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
    ListNode* merge(ListNode* list1,ListNode* list2)
    {
        if(!list1) return list2;
        if(!list2) return list1;

        ListNode* head = nullptr;
        
        if(list1->val < list2->val) 
        {
            head = list1;
            list1 = list1->next;
        }
        else
        {
            head = list2;
            list2 = list2->next;
        }

        ListNode* cur = head;

        while(list1 && list2)
        {
            if(list1->val < list2->val)
            {
                cur->next = list1;
                list1 = list1->next;
            }
            else
            {
                cur->next = list2;
                list2 = list2->next;
            }

            cur = cur->next;
        }

        if(list1) cur->next = list1;
        else cur->next = list2;

        return head;
    }
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        
        if(lists.empty()) return nullptr;
        queue<ListNode*> q;

        int n = lists.size();
        for(int i = 0;i < n;++i)
        {
            q.push(lists[i]);
        }

        while(q.size() > 1)
        {
            ListNode* n1 = q.front();
            q.pop();

            ListNode* n2 = q.front();
            q.pop();

            ListNode* n = merge(n1,n2);

            q.push(n);
        }

        return q.front();
    }
};
