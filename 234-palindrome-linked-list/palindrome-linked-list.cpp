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
        // Base case: list khaali hai ya sirf 1 node hai
        if (head == nullptr || head->next == nullptr) {
            return true;
        }

        //  Middle node dhundho
        ListNode* slow = head;
        ListNode* fast = head;
        while (fast != nullptr && fast->next != nullptr) {
            slow = slow->next;       
            fast = fast->next->next; 
        }

        // Second half ko reverse karo
        ListNode* prev = nullptr;
        ListNode* curr = slow;
        while (curr != nullptr) {
            ListNode* nextNode = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nextNode;
        }

        //  First half aur reversed second half ko compare karo
        ListNode* firstHalf = head;
        ListNode* secondHalf = prev;
        while (secondHalf != nullptr) {
            if (firstHalf->val != secondHalf->val) {
                return false; // Ek bhi mismatch matlab palindrome nahi 
            }
            firstHalf = firstHalf->next;
            secondHalf = secondHalf->next;
        }

        return true;
    }
};