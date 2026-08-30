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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        struct ListNode* start=NULL;
        struct ListNode* head=NULL;
        struct ListNode* first=list1;
        struct ListNode* second=list2;
        if(first==NULL) return second;
        else if(second==NULL) return first;
        while(first != NULL && second != NULL){
            if(first->val < second->val){
                if(start==NULL){
                    start=first;
                    head=start;
                    first=first->next;
                }
                else{
                    start->next=first;
                    first=first->next;
                    start=start->next;
                }
            }
            else{
                if(start==NULL){
                    start=second;
                    head=start;
                    second=second->next;
                }
                else{
                    start->next=second;
                    second=second->next;
                    start=start->next;
                }
            }
        }
        while(first != NULL){
            start->next=first;
            first=first->next;
            start=start->next;
        }
        while(second != NULL){
            start->next=second;
            second=second->next;
            start=start->next;
        }
        return head;
    }
};