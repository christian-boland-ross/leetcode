class Solution
{
public:
    ListNode* mergeKLists(vector<ListNode*>& lists)
    {
        ListNode* head = new ListNode(0);
        ListNode* tail = head;

        while (true)
        {
            int currentVal = INT_MAX;
            int minIndex = -1;

            for (int i = 0; i < lists.size(); i++)
            {
                if (lists[i] != nullptr && lists[i]->val < currentVal)
                {
                    currentVal = lists[i]->val;
                    minIndex = i;
                }
            }

            if (minIndex == -1)
                break;

            tail->next = lists[minIndex];
            tail = tail->next;

            lists[minIndex] = lists[minIndex]->next;
        }

        return head->next;
    }
};