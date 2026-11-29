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
    ListNode* reverseList(ListNode* head) {
        ListNode* temp1 = NULL;
        ListNode* temp3;
        if(head!=NULL) temp3 = head->next;
        else temp3 = NULL;

        while(head!=NULL && head->next!=NULL){
            head->next = temp1;
            temp1 = head;
            head = temp3;
            if(temp3!=NULL) temp3 = temp3->next;
        }
        if(head!=NULL) head->next = temp1;
        return head;
    }
};