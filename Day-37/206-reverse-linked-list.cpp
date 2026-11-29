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
    ListNode* reverseList(ListNode* head) {

        // Base condition
        if (head == nullptr || head->next == nullptr) {
            return head;
        }

        // Reverse the remaining linked list
        ListNode* newHead = reverseList(head->next);

        // Reverse the connection
        head->next->next = head;

        // Disconnect the original forward link
        head->next = nullptr;

        return newHead;
    }
};
