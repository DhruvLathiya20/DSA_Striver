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
    ListNode* oddEvenList(ListNode* head) {
        //optimised
        if (head == nullptr || head->next == nullptr)
            return head;

        ListNode* odd = head;
        ListNode* even = head->next;
        ListNode* evenHead = head->next;

        while (even != nullptr && even->next != nullptr) {
            odd->next = odd->next->next;
            even->next = even->next->next;

            odd = odd->next;
            even = even->next;
        }
        odd->next = evenHead;
        return head;

        // //brute force
        // if (head == nullptr || head->next == nullptr)
        //     return head;
        // // odd index
        // vector<int> ele;
        // ListNode* temp = head;
        // while (temp != nullptr && temp->next != nullptr) {
        //     ele.push_back(temp->val);
        //     temp = temp->next->next;
        // }
        // // in odd no of nodes than last element only point but not pushback
        // if (temp)
        //     ele.push_back(temp->val);
        // // even index
        // temp = head->next;
        // while (temp != nullptr && temp->next != nullptr) {
        //     ele.push_back(temp->val);
        //     temp = temp->next->next;
        // }
        // if (temp)
        //     ele.push_back(temp->val);
        // // value change
        // int i = 0;
        // temp = head;
        // while (temp != nullptr) {
        //     temp->val = ele[i];
        //     i++;
        //     temp = temp->next;
        // }
        // return head;
    }
};