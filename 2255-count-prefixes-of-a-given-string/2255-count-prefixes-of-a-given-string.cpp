class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        
        string num;
        int cnt = 0;

        for(int i = 0; i < words.size(); i++){
            num = words[i];

            if(s.substr(0, num.size()) == num)
            cnt++;
        }
        return cnt;
    }
};