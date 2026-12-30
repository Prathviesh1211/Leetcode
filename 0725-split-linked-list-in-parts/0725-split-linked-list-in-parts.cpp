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
    vector<ListNode*> splitListToParts(ListNode* head, int k) {
        vector<ListNode*> ans(k);
        if(!head)return ans;
        ListNode* curr=head;
        int len=0;
        while(curr){
            len++;
            curr=curr->next;
        }
        curr=head;
        int dist=len/k;
        int rem=len%k;
        for(int i=0;i<k;i++){
            int cnt=dist;
            if(rem){
                cnt++;
                rem--;
            }
            ListNode* newh=curr;
            ListNode* prev=newh;
            for(int j=1;j<cnt;j++){
                curr=curr->next;
            }
            if(curr){
                ListNode* next=curr->next;
                curr->next=nullptr;
                curr=next;
            }
            ans[i]=newh;
        }
        return ans;
    }
};