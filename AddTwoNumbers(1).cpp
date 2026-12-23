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
        if (!l1 && !l2) return nullptr;

        ListNode* l3 = new ListNode();              //temp listnode
        ListNode* sum = l3;                         //sum list
        int x = 0;                                  //carry variable

        while (l1 || l2) {

            if (!l1) {
                x = l2->val + x/10;
            }
            else if (!l2) {
                x = l1->val + x/10;
            }
            else {
                x = l1->val + l2->val + x/10;
            }

            l3->val = x%10;
            if(l1) l1 = l1->next; 
            if(l2) l2 = l2->next;
            if(l1 || l2){l3->next = new ListNode(); l3 = l3->next;}   //propogation
        }
        if (x/10) {
            l3->next = new ListNode(1);      //final carry
        }
        return sum;       
    }
};
