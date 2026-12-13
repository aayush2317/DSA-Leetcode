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
    int numComponents(ListNode* head, vector<int>& nums) {
        unordered_set<int> st;
        for(int x:nums)
        {
            st.insert(x);
        }
        int count=0;
        ListNode* curr=head;
        ListNode* prev=NULL;
        while(curr!=NULL)
        {
            if(st.count(curr->val) && (prev==NULL || !st.count(prev->val)))
            {
                count++;
            }
            prev=curr;
            curr=curr->next;
        }
        return count;
    }
};