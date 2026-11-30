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
    ListNode* removeElements(ListNode* head, int val) {

        // Create a dummy node
        ListNode dummy(0);
        dummy.next = head;

        ListNode* curr = &dummy;

        // Traverse the linked list
        while (curr->next != nullptr) {

            if (curr->next->val == val) {

                // Remove the matching node
                curr->next = curr->next->next;

            } else {

                // Move to the next node
                curr = curr->next;
            }
        }

        return dummy.next;
    }
};
