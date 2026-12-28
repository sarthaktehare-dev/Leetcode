class Solution {
public:
    string clearDigits(string s) {
        
        stack<char> st;

        for(int i = 0; i < s.size(); i++){
            if(isalpha(s[i])) st.push(s[i]);

            else if(isdigit(s[i])){
                if(!st.empty())
                st.pop();
            }
        }
        string ans;
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};