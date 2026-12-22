/*
 * Merge Two Sorted Lists
 * Difficulty: Easy
 *
 * You are given the heads of two sorted linked lists list1 and list2.

Merge the two lists into one sorted list. The merged list must contain all the original nodes, with their links rearranged so that the values are in non-decreasing order.

Return the head of the merged linked list.

 
Example 1:

Input: list1 = [1,2,4], list2 = [1,3,4]
Output: [1,1,2,3,4,4]


Example 2:

Input: list1 = [], list2 = []
Output: []


Example 3:

Input: list1 = [], list2 = [0]
Output: [0]


 
Constraints:


	The number of nodes in both lists is in the range [0, 50].
	-100 <= Node.val <= 100
	Both list1 and list2 are sorted in non-decreasing order.


 */

class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode *head, *p1 = list1, *p2 = list2, *curr;

        if(p1 == NULL) return p2;
        if(p2 == NULL) return p1;

        if(p1->val <= p2->val) {
            head = p1;
            p1 = p1->next;
        }
        else {
            head = p2;
            p2 = p2->next;
        }

        curr = head;

        while(p1 != NULL && p2 != NULL) {
            if(p1->val <= p2->val) {
                curr->next = p1;
                p1 = p1->next;
            }
            else {
                curr->next = p2;
                p2 = p2->next;
            }

            curr = curr->next;
        }

        if(p1 != NULL) curr->next = p1;
        if(p2 != NULL) curr->next = p2;

        return head;
    }
};