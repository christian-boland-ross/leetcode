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
        if(!head)
            return head;

        int size = 0;
        ListNode* current = head;

        while(current != nullptr)
        {
            size++;
            current = current->next;
        }

        if(n == size)
            return head->next;

        current = head;
        ListNode* previous = nullptr;
        for(int i = 0; i < size - n; i++)
        {
            previous = current;
            current = current->next;
        }

        previous->next = current->next;
        return head;
    }
};