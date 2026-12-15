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
class Solution
{
public:
    ListNode* removeNthFromEnd(ListNode* head, int n)
    {
        ListNode* dummy = new ListNode(0);
        dummy->next = head;

        ListNode* endFinder = dummy;
        ListNode* target = dummy;

        for (int i = 0; i < n; i++)
        {
            endFinder = endFinder->next;
        }

        while (endFinder->next != nullptr)
        {
            endFinder = endFinder->next;
            target = target->next;
        }

        ListNode* temp = target->next;
        target->next = temp->next;
        delete temp;

        return dummy->next;
    }
};