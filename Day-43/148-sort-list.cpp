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

    // Extract one sorted run
    ListNode* getRun(ListNode*& curr) {

        if (curr == NULL)
            return NULL;

        ListNode* start = curr;

        while (curr->next != NULL &&
               curr->val <= curr->next->val) {
            curr = curr->next;
        }

        ListNode* nextRun = curr->next;
        curr->next = NULL;
        curr = nextRun;

        return start;
    }

    // Merge two sorted runs
    pair<ListNode*, ListNode*> merge(
        ListNode* a, ListNode* b) {

        ListNode dummy(0);
        ListNode* tail = &dummy;

        while (a != NULL && b != NULL) {

            if (a->val <= b->val) {
                tail->next = a;
                a = a->next;
            }
            else {
                tail->next = b;
                b = b->next;
            }

            tail = tail->next;
        }

        tail->next = (a != NULL) ? a : b;

        while (tail->next != NULL) {
            tail = tail->next;
        }

        return {dummy.next, tail};
    }

    ListNode* sortList(ListNode* head) {

        if (head == NULL || head->next == NULL)
            return head;

        while (true) {

            ListNode* curr = head;

            ListNode dummy(0);
            ListNode* tail = &dummy;

            int runs = 0;

            while (curr != NULL) {

                ListNode* a = getRun(curr);
                runs++;

                ListNode* b = getRun(curr);

                if (b != NULL)
                    runs++;

                auto result = merge(a, b);

                tail->next = result.first;
                tail = result.second;
            }

            head = dummy.next;

            if (runs <= 1)
                break;
        }

        return head;
    }
};
