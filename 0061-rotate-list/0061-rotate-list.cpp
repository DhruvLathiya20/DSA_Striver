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
    ListNode* findNode(ListNode* head, int k) {
        int count = 1;
        while(head != nullptr)
        {
            if(count == k) return head;
            count++;
            head = head->next;
        }
        return head;
    }

    ListNode* rotateRight(ListNode* head, int k) {
        if(head == nullptr) return nullptr;
        if(head->next == nullptr) return head;
        if(head == nullptr && k == 0) return head;
        ListNode* tail = head;
        int len = 1;
        while(tail->next != nullptr)
        {
            len++;
            tail = tail->next;
        }
        if(k % len == 0) return head;
        k = k % len;
        tail->next = head;
        ListNode* lastNode = findNode(head, len-k);

        head = lastNode->next;
        lastNode->next = nullptr;

        return head;
    }
};