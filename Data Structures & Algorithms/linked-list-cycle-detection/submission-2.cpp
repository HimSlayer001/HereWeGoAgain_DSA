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
    bool hasCycle(ListNode* head) {
        //I need to check wether there is cycle in linked list
        //I will use two pointer 
        //one fast 
        //one slow
        if(!head || !head->next)
        {
            return false;
        }
        ListNode* fast= head;
        ListNode* slow=head;
        //we will loop 
        //fast ponter would move two step head and slow one step



        while(fast!=nullptr && fast->next!=nullptr)
        {
        
        fast=fast->next->next;
        slow=slow->next;

        if(fast==slow)
        {
            return true;
        }
        }

       return false;
    }

};
