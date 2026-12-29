class Solution {
public:
    int calPoints(vector<string>& operations) {
        
         vector<int> temp;

         for(int i = 0; i < operations.size(); i++){
            string word = operations[i];

            if(word == "+"){
                temp.push_back(temp[temp.size()-1] + temp[temp.size()-2]);
            }
            else if(word == "C"){
                temp.pop_back();
            }
            else if(word == "D"){
                temp.push_back(temp[temp.size()-1] * 2);
            }
            else{
                temp.push_back(stoi(word));
            }
         }
         int sum = 0;
         for(int i : temp){
            sum += i;
         }
         return sum;
    }
};