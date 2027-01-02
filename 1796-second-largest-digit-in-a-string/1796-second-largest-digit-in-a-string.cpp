class Solution {
public:
    int secondHighest(string s) {
        
        vector<int> temp;
   
        

        for(int i = 0; i < s.size(); i++){
            if(isdigit(s[i])){
            temp.push_back(s[i] - '0');
            }
           
        }

         set<int> st;

         for(int i : temp){
            st.insert(i);
         }

         vector<int> ans;

         for(auto it : st){
            ans.push_back(it);
         }
         
         if(ans.size() >= 2){
            return ans[ans.size()-2];
         }
         else return -1;
        
    }
};