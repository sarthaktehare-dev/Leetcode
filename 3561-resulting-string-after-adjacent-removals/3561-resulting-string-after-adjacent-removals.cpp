class Solution {
public:
    string resultingString(string s) {
        
        stack<int> st;
        string ans;
        st.push(s[0]);

        for(int i = 1; i < s.size(); i++){
            if(!st.empty()){
                if(abs(st.top() - s[i]) == 1 ||
                  (st.top() == 'a' && s[i] == 'z') ||
                   (st.top() == 'z' && s[i] == 'a')){
                    st.pop();
                   }
                   else{
                    st.push(s[i]);
                   }
            }
           else st.push(s[i]);
        }
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(), ans.end());

        return ans;
    }
};