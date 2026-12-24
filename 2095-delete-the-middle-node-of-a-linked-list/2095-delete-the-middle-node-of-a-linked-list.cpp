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
    ListNode* deleteMiddle(ListNode* head) {
// one another approach is starting fast one step ahead of slow i.e fast!=head it will be fast=head->next->next so it will reach end of ll one step before so slow will point to one node before middle one .. AND IT IS BETTER APPROCAH CAUSE IT DOESNT CONNECT DUMMY WITH SLOW SO STACK GOOD ......

        if(head == nullptr || head->next == nullptr) {
            return nullptr;
        }

        ListNode* fast = head->next->next;
        ListNode* slow = head;

        while(fast != nullptr && fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* nodeToDelete = slow->next;
        slow->next = nodeToDelete->next;
        delete nodeToDelete;

        return head;
    }
};