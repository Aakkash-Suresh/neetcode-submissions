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
    void reorderList(ListNode* head) {
        if (!head || !head->next) {
            return;
        }
        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* h1End = nullptr;
        while (fast && fast->next) {
            h1End = slow;
            slow = slow->next;
            fast = fast->next->next;
        }

        // reverse a linked list
        h1End->next = nullptr;
        ListNode* h2 = slow;
        ListNode* next = nullptr;
        while(h2) {
            ListNode* temp = h2->next;
            h2->next = next;
            next = h2;
            h2 = temp;
        }

        ListNode* h1 = head;
        ListNode* prevH1 = nullptr;
        h2 = next;

        while (h1 && h2) {
            ListNode* t1 = h1->next;
            ListNode* t2 = h2->next;
            h1->next = h2;
            h2->next = t1;
            prevH1 = h2; 
            h1 = t1;
            h2 = t2;
        }
        if (h2) {
        prevH1->next = h2; 
        }
    }
};
