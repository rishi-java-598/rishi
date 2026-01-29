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
    int getLength(ListNode *head)
    {
        ListNode *temp = head;
        int length = 0;
        while (temp != NULL)
        {
            length++;
            temp = temp->next;
        }
        return length;
    }
    ListNode *reverseKGroup(ListNode *head, int k)
    {
        // base cases...
        if (head == NULL)
            return head;
        if (head->next == NULL)
            return head;

        // 1 case jo hum handle krenge...
        ListNode *prevNode = NULL;
        ListNode *currNode = head;
        ListNode *nextNode = currNode->next;
        int position = 0;
        int length = getLength(head);
        if (length < k)
            return head;
        // traversal...
        while (position < k)
        {
            nextNode = currNode->next;
            currNode->next = prevNode;
            prevNode = currNode;
            currNode = nextNode;
            position++;
        }

        // Ab RECURSION can handle all the cases...
        ListNode *recAns = NULL;
        if (nextNode != NULL)
        {
            recAns = reverseKGroup(nextNode, k);
            head->next = recAns;
        }
        return prevNode;
    }
};