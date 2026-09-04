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
    struct ListNode* reversed(ListNode* head){
        struct ListNode* curr=head;
        struct ListNode* prev=NULL;
        while(curr != NULL){
            struct ListNode* temp=curr->next;
            curr->next=prev;
            prev=curr;
            curr=temp;
        }
        return prev;
    }
    bool isPalindrome(ListNode* head) {
        struct ListNode* slow=head;
        struct ListNode* fast=head;
        while(fast != NULL && fast->next != NULL){
            slow=slow->next;
            fast=fast->next->next;
        }
        fast=slow;
        slow=head;
        struct ListNode* compare=reversed(fast);
        while(slow != fast){
            if(slow->val != compare->val) return false;
            slow=slow->next;
            compare=compare->next;
        }
        return true;
    }
};
