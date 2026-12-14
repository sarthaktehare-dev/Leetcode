class Solution {
public:
    string replaceDigits(string s) {
        
        string ans;

        for(int i = 0; i < s.size(); i++){
            if(i %2 == 0){
                ans.push_back(s[i]);
            }
            else{
                int rev = int(s[i-1] - '0');
                char ch = rev + s[i];
                ans.push_back(ch);
            }
        }
        return ans;
    }
};