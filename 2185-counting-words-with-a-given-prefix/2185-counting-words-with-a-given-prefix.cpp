class Solution {
public:
    int prefixCount(vector<string>& words, string pref) {
        
        string num;
        int cnt = 0;

        for(int i = 0; i < words.size(); i++){
            num = words[i];

            string s = num.substr(0, pref.size());
            if(s == pref)
            cnt++;
        }
        return cnt;
    }
};