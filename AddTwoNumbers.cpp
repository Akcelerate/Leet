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
        
        if((l1 == nullptr) || (l2 == nullptr)){
            return nullptr;
        }

        ListNode *l3 = new ListNode();

        if(l1 == nullptr){
            l3->val = l2->val;
        }
        else if(l2 == nullptr){
            l3->val = l1->val;
        }
        else{
            l3->val = l1->val + l2->val;
        }

        l1 = l1->next; l2 = l2->next;

        while((l1 != nullptr) && (l2 != nullptr)){
            
            l3->next = new ListNode();
            
            if(l1->next == nullptr){
                l3->next->val = l3->val/10 + l2->val;
            }
            else if(l2->next == nullptr){
                l3->next->val = l3->val/10 + l1->val;
            }
            else{
                l3->next->val = l3->val/10 + l1->next + l2->val;
            }

            l3->val = l3->val%10;
            l3 = l3->next; l1 = l1->next; l2 = l2->next;
        }
        
        return l3;
    }
};
