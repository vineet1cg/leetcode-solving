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

    ListNode* reverseLinkedList(ListNode* head) {
       ListNode* prev = nullptr;
       ListNode* curr = head;
       while(curr!=nullptr){
        ListNode* temp = curr->next;
        curr->next = prev;
        prev = curr;
        curr = temp;
       }
       return prev;
    }

    bool isPalindrome(ListNode* head) {
       // traverse list
       ListNode* fast = head;
       ListNode* slow = head;

       while(fast && fast->next){
        slow = slow->next;
        fast = fast->next->next;
       }
       
       ListNode* right = reverseLinkedList(slow);
       ListNode* left = head;
       while(right){
        if(left->val != right->val){
            return false;
        }
        right = right->next;
        left = left->next;
       }
       return true;
    }
};
