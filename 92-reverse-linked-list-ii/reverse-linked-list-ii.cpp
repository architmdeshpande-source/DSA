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
        if(!head) return NULL;
        ListNode* dummy = new ListNode(0, head), *before = dummy;
        int cnt = 0;

        while(cnt<left-1) before = before->next, cnt++;
        cnt = 0;

        ListNode* prev = before, *fwd = NULL, *first = NULL, *start = before;
        before = before->next;
        first = before;
        while(cnt<right-left+1){
            fwd = before->next;
            before->next = prev;
            prev = before;
            before = fwd;
            cnt++;
        }
        start->next = prev;
        first->next = before;
        return dummy->next;
    }
};