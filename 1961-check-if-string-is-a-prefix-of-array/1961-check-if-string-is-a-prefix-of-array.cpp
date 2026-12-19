class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        
        string num;

        for(int i = 0; i < words.size(); i++){
            num = num + words[i];

            if(num == s){
                return true;
            }
            else if(num.size() > s.size()){
                return false;
            }
        }
        return false;
    }
};