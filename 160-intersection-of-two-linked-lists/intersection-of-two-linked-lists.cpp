/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:

    int getListLength(ListNode *head){
        int length = 0;
        while(head != nullptr){
            length++;
            head = head-> next;
        }
        return length;
    }
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        int lengthA = getListLength(headA);
        int lengthB = getListLength(headB);

        while(lengthA > lengthB){
            lengthA--;
            headA = headA->next;
        }

        while(lengthA < lengthB){
            lengthB--;
            headB = headB->next;
        }

        while(headA != headB){
            headA = headA->next;
            headB = headB->next;
        }

        return headB;
        
    }
};