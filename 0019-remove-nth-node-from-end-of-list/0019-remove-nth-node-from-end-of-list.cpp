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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* temp = head;
        int cnt = 0;
        //count the size of LL
        while(temp!=NULL){
            cnt++;
            temp = temp->next;
        }
        ListNode* prev = NULL;
        temp = head;
        //count the position from first of LL
        int x = cnt - n;
        //if the x = 0 then we need to delete 1st element
        if(x==0){
            ListNode* del = head;
            head = head->next;
            delete del;
            return head;
        }
        //find the node to be deleted
        while(x>0){
            prev = temp;
            temp = temp->next;
            x--;
        }
        //delete the found node
        prev->next = prev->next->next;
        delete temp;
        return head;
    }
};