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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2)
    {

        if(!l1)
            return l2;

        if(!l2)
            return l1;
        int carry =0;

        bool first = true;

        ListNode* temp = new ListNode();

        while(l1 and l2)
        {
            int sum = l1->val+l2->val + carry;

            int digit = sum%10;

            carry = sum/10;
            
            if(first)
            {
                temp->val = digit;
                first = false;

            }
            else
            {
                ListNode* dumb = new ListNode(digit);
                
                ListNode* traverse = temp;

                while(traverse->next)
                {
                    traverse = traverse->next;
                }

                traverse->next = dumb;
            }

            l1 = l1->next;
            l2 = l2->next;
        }
        while(l2)
        {
            int sum = l2->val + carry;

            int digit = sum%10;

            carry = sum/10;
            
            
            
                ListNode* dumb = new ListNode(digit);
                
                ListNode* traverse = temp;

                while(traverse->next)
                {
                    traverse = traverse->next;
                }

                traverse->next = dumb;

            l2 = l2->next;
        }

        while(l1)
        {
            int sum = l1->val+ carry;

            int digit = sum%10;

            carry = sum/10;
          
            
                ListNode* dumb = new ListNode(digit);
                
                ListNode* traverse = temp;

                while(traverse->next)
                {
                    traverse = traverse->next;
                }

                traverse->next = dumb;
            
            l1 = l1->next;
        }

        if(carry)
        {
            ListNode* dumb = new ListNode(carry);
            ListNode* traverse = temp;

                while(traverse->next)
                {
                    traverse = traverse->next;
                }

                traverse->next = dumb;
        }

        return temp;
        
    }
};