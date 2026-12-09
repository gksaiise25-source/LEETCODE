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
        if(head == NULL || head->next == NULL){
            return head;
        }
        ListNode* prev = head;
        ListNode* temp = head->next;
        ListNode* x = temp;
        int i = 0;
        while(temp->next != NULL){
            i++;
            prev->next = temp->next;
            prev = temp;
            temp = temp->next;
        }
        if(i%2==0){
            prev->next = x;
        }else{
            temp->next = x;
            prev->next = NULL;
        }
        
        return head;
    }
};