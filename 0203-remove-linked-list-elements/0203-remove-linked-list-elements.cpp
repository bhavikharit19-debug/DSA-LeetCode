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
    ListNode* removeElements(ListNode* head, int val) {
        while(head != NULL && head->val == val) {
            ListNode* ptr = head;
            head = head->next;
            delete ptr;
        }

        ListNode* temp = head;
        
        while(temp != NULL && temp->next != NULL) {
            if(temp->next->val == val) {
                ListNode* ptr = temp->next;
                temp->next = ptr->next;
                delete ptr;
            }
            else {
                temp = temp->next;
            }
        }

        return head;
    }
};