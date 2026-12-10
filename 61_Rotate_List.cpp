#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

// Definition for singly-linked list
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        if (!head || !head->next || k == 0) return head;

        // 1. Find length and current tail
        int len = 1;
        ListNode* tail = head;
        while (tail->next != nullptr) {
            tail = tail->next;
            len++;
        }

        // 2. Optimize k and check if rotation is needed
        k = k % len;
        if (k == 0) return head;

        // 3. Connect tail to head to make it circular
        tail->next = head;

        // 4. Move to the new tail
        ListNode* newTail = tail;
        int stepsToNewTail = len - k;
        while (stepsToNewTail--) {
            newTail = newTail->next;
        }

        // 5. Break the cycle and return the new head
        ListNode* newHead = newTail->next;
        newTail->next = nullptr;

        return newHead;
    }
};

// Helper function to create a linked list from a vector
ListNode* createList(const vector<int>& vals) {
    if (vals.empty()) return nullptr;
    ListNode* head = new ListNode(vals[0]);
    ListNode* curr = head;
    for (size_t i = 1; i < vals.size(); i++) {
        curr->next = new ListNode(vals[i]);
        curr = curr->next;
    }
    return head;
}

// Helper function to print the linked list
void printList(ListNode* head) {
    while (head != nullptr) {
        cout << head->val << " -> ";
        head = head->next;
    }
    cout << "NULL" << endl;
}

int main() {
    // Sample input: 1 -> 2 -> 3 -> 4 -> 5, k = 2
    vector<int> values = {1, 2, 3, 4, 5};
    int k = 2;

    ListNode* head = createList(values);
    cout << "Original List: ";
    printList(head);

    Solution sol;
    head = sol.rotateRight(head, k);

    cout << "Rotated List:  ";
    printList(head);

    return 0;
}
