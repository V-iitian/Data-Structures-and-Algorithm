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
// actually we don't need three pointers you can do it with two only i used one extra 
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
// there's also one more method you can use stack to do this problem easiy using stack store all the values and change the value at each node according to the value on the top of the stack (as stack is a LIFO data structure)