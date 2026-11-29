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
    bool isPalindrome(ListNode* head) {
        stack<int> s;
        int size=0;
        ListNode* temp = head;
        while(temp!=NULL){
            temp=temp->next;
            size++;
        }
        int idx = -1;
        if(size%2!=0) idx = int(size/2)+1;
        int i=1;
        while(head!=NULL){
            if(i==idx){
                head = head->next;
                i++;
                continue;
            }
            if(s.empty()) s.push(head->val);
            else{
                if(head->val==s.top()) s.pop();
                else s.push(head->val);
            }
            head = head->next;
            i++;
        }
        if(s.empty()) return true;
        return false;
    }
};

// you can also use vector data structure to do this problem.