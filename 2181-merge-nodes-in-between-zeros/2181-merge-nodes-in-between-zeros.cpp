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
    ListNode* mergeNodes(ListNode* head) {
        
        ListNode* temp = head;
        vector<int> arr;
        int sum = 0;
        while(temp!=NULL){
            if(temp->val == 0){
                if(sum!=0){
                    arr.push_back(sum);
                    sum = 0;
                }
            }else{
                sum += temp->val;
            }
            temp = temp->next;
        }
        temp = head;
        int i = 0;

        while(i < arr.size()) {
            temp->val = arr[i];
            i++;
            temp = temp->next;
        }

        temp = head;
        for(int j = 1; j < arr.size(); j++) {
            temp = temp->next;
        }

        temp->next = NULL;

        return head;
    }
};