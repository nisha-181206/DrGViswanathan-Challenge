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
    ListNode* rotateRight(ListNode* head, int k) {

        // Handle edge cases
        if (!head || !head->next || k == 0)
            return head;

        // Step 1: Find length and tail
        int n = 1;
        ListNode* tail = head;

        while (tail->next) {
            tail = tail->next;
            n++;
        }

        // Step 2: Reduce unnecessary rotations
        k %= n;

        if (k == 0)
            return head;

        // Step 3: Make the list circular
        tail->next = head;

        // Step 4: Find the new tail
        int steps = n - k - 1;
        ListNode* newTail = head;

        while (steps--) {
            newTail = newTail->next;
        }

        // Step 5: Find the new head
        ListNode* newHead = newTail->next;

        // Step 6: Break the circular link
        newTail->next = nullptr;

        return newHead;
    }
};


