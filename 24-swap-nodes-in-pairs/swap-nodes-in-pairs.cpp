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
    ListNode* swapUtils(ListNode *head){
        if(head==nullptr || head->next==nullptr)
        return head;
        else{
        ListNode *prev=nullptr,*current=nullptr,*nxt=head;
        head=head->next;
            current=nxt->next;
            prev=nxt;
            nxt=nxt->next->next;
            current->next=prev;
            prev->next=swapUtils(nxt);
            return head;
        }
    }
    ListNode* swapPairs(ListNode* head) {
        if(head==nullptr || head->next==nullptr)
        return head;
        return swapUtils(head);
    }
};