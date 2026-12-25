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
        ListNode * temp=head;
        int count=0;
        while(temp!=NULL){
            count++;
            temp=temp->next;
        }
        if(count==1 && n==1){
            return NULL;
        }
        else if(count>1 && n==1){
            temp=head;
            while(temp->next->next!=NULL){
                temp=temp->next;
            }
            temp->next=NULL;
            return head;
        }
        else if(count==n){
            return head->next;
        }
        else{
            temp=head;
            int count1=0;
            while(count1!=(count-n-1)){
                count1++;
                temp=temp->next;
            }
            ListNode *nodetobedeleted=temp->next;
            temp->next=temp->next->next;
            delete nodetobedeleted;
            return head;
        }
        
    }
};