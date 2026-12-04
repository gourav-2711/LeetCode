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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        int sum = 0 ; 
        int carry = 0 ; 
        typedef ListNode node ; 
        node *head = NULL;
        node *temp = NULL;
        while(l1 != NULL || l2 != NULL){
            if(l1 != NULL){
                sum += l1->val ; 
                l1 = l1->next ;
            }
            if (l2 != NULL){
                sum += l2->val ;
                l2 = l2->next ;  
            }
            sum += carry ; 
            carry = sum / 10 ;
            sum = sum % 10 ; 
            node *newnode = new node ();
            newnode->val = sum ;
            newnode->next = NULL;
            if(head == NULL){
                head = newnode; 
                temp = head ; 
            }
            else {
                temp->next = newnode ;
                temp = temp->next ; 
            }
            sum = 0 ; 
        }
        if(carry > 0 ){
            node *newnode = new node ();
            newnode->val = carry;
            newnode->next = NULL;
            temp->next = newnode;
        }
        return head ; 
    }
};