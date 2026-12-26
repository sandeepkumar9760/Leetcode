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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if(left==right) return head;
        ListNode* dummy = new ListNode(0);
        dummy->next = head;
        ListNode* before = dummy;
        for(int i=1;i<left;i++){
            before = before->next;
        }
        ListNode* prev = nullptr;
        ListNode* crr = before->next;
        for(int i=left;i<=right;i++){
            ListNode* next = crr->next;
            crr->next = prev;
            prev = crr;
            crr = next;
        }
        before->next->next = crr;
        before->next = prev;
        return dummy->next;
    }
};