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
        ListNode * slow = head;
        ListNode *fast = head;
        while(fast != NULL && fast -> next != NULL){
            slow = slow -> next;
            fast = fast -> next -> next;
        }
        ListNode * curr = slow;
        ListNode *next = NULL;
        ListNode *prev = NULL;
        while(curr != NULL){
            next = curr -> next;
            curr -> next = prev;
            prev = curr;
            curr = next;
        }
        ListNode *p1 = head;
        ListNode *p2 = prev;
        ListNode *next1 = NULL;
        ListNode *next2 = NULL;
        while(p2 != NULL && p2 -> next != NULL){
            next1 = p1 -> next;
            next2 = p2 -> next;
            p1 -> next = p2;
            p2 -> next = next1;
            p1 = next1;
            p2 = next2;
        }
    }
};