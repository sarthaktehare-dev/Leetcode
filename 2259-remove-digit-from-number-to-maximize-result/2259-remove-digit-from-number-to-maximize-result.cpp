class Solution {
public:
    string removeDigit(string number, char digit) {
        
        string ans;
        int idx = 0;
          string maxi;
        for(int i = 0; i < number.size(); i++){
            
            if(number[i] == digit){
                idx = i;
           
            for(int j = 0; j < idx; j++) ans.push_back(number[j]);
            for(int k = idx + 1; k < number.size(); k++) ans.push_back(number[k]);

            
        }
            maxi = max(maxi, ans);
            ans.clear();
        }
        
         return maxi;
    }
};