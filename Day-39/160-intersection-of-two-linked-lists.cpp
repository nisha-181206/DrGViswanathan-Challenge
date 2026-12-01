/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */

class Solution {
public:
    ListNode *getIntersectionNode(
        ListNode *headA,
        ListNode *headB) {

        // Handle empty lists
        if (headA == nullptr || headB == nullptr) {
            return nullptr;
        }

        ListNode* pA = headA;
        ListNode* pB = headB;

        // Pointer switching
        while (pA != pB) {

            pA = (pA == nullptr) ? headB : pA->next;

            pB = (pB == nullptr) ? headA : pB->next;
        }

        return pA;
    }
};
