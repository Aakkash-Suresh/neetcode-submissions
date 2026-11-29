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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* itr = head;
        while(n>0) {
            itr = itr->next;
            n--;
        }
        ListNode* prev;
        ListNode* curr = head;
        if (!itr) {
            return head->next;
        }
        while(itr) {
            itr = itr->next;
            prev = curr;
            curr = curr->next;
        }
        if (!prev) {
            return NULL;
        }
        prev->next = curr->next;
        return head;
    }
};
