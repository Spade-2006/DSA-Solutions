/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:

    void insertAtTail(Node* &head , Node* &tail , int x)
    {
        Node* newN = new Node(x);
        if(head==NULL)
        {
            head = newN;
            tail = newN;
        }
        else
        {
            tail->next = newN;
            tail = newN;
        }
    }

    Node* copyRandomList(Node* head)
    {
        //step 1 =create a clone List
        Node* cloneHead = NULL;
        Node* cloneTail = NULL;

        Node* temp = head;

        while(temp)
        {
            insertAtTail(cloneHead , cloneTail , temp->val);
            temp = temp->next;
        }

        //Step 2 = Merge cloneNodes with originsl List

        Node* originalNode = head;
        Node* cloneNode = cloneHead;

        while(originalNode and cloneNode)
        {
            Node* next = originalNode->next;
            originalNode->next = cloneNode;
            originalNode = next;
            next = cloneNode->next;
            cloneNode->next = originalNode;
            cloneNode = next;
        }

        //Step 3 = Copy Random Pointer

        Node* tt = head;
        while (tt) {
            if (tt->next)
            {
                tt->next->random = (tt->random) ? tt->random->next : NULL;
            }
           
            tt = tt->next->next; 
        }

        //step 4 remove Links from Step 2

        originalNode = head;
        cloneNode = cloneHead;

        while(originalNode and cloneNode)
        {
            originalNode->next = cloneNode->next;
            originalNode = originalNode->next;
            if (originalNode)
            {
                cloneNode->next = originalNode->next;
            }
            else
            {
                cloneNode->next = NULL;
            }
            cloneNode = cloneNode->next;
        }


        //step 5 = return
        return cloneHead;    
    }
};