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
    void reorderList(ListNode* head) {
         
         vector<int> temp;

         ListNode* list = head;

         while(list != NULL){
            temp.push_back(list -> val);
            list = list -> next;
         }

         vector<int> v1;
         vector<int> v2;

         for(int i = 0; i < temp.size() / 2; i++){
            v1.push_back(temp[i]);
         }

         for(int i = temp.size() / 2; i < temp.size(); i++){
            v2.push_back(temp[i]);
         }

         vector<int> ans(temp.size(), 0);
         
         if(v1.size() == v2.size()){
            int m = 0;
            int n = v2.size()-1;

            for(int i = 0; i < temp.size(); i++){
                if(i %2 == 0){
                    ans[i] = v1[m];
                    m++;
                }
                else{
                    ans[i] = v2[n];
                    n--;
                }
            }
         }
         else{
            int k = 0;
            int l = v2.size()-1;

            for(int i = 0; i < temp.size()-1; i++){
                if(i %2 == 0){
                    ans[i] = v1[k];
                    k++;
                }
                else{
                    ans[i] = v2[l];
                    l--;
                }
            }
            ans[temp.size()-1] = v2[0];
         }

         for(int i = 0; i < temp.size(); i++){
            cout<<ans[i]<<" ";  
         }

         //ListNode* head = new ListNode(-1);
        
         ListNode* temp1 = head;

         for(int i = 0; i < ans.size(); i++){
            temp1 -> val = ans[i];
            temp1 = temp1 -> next;
         }

        
    }
};