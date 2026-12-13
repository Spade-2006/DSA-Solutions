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
    private:
    struct Compare
    {
        bool operator()(ListNode* a, ListNode* b)
        {
            return a->val > b->val;   
        }
    };

public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {

        if(lists.size() == 0)
            return NULL;

        priority_queue<ListNode*, vector<ListNode*>, Compare > mini;

        ListNode* head = NULL;
        ListNode* tail = NULL;

        for(int i=0;i<lists.size();i++)
        {
            if(lists[i]!=NULL)
                mini.push(lists[i]);
        }

        while(mini.size()>0)
        {
            ListNode* temp = mini.top();
            mini.pop();
            
            if (temp->next != NULL) 
            {
                mini.push(temp->next);
            }


            if(head == NULL)
            {
                head = tail = temp;
            }

            else
            {
                tail->next = temp;
                tail = tail->next;
            }

        }

        return head;
   
    }
};