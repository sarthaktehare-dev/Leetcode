class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        
        unordered_map<char, vector<int>> smp;
        unordered_map<char, vector<int>> tmp;

        for(int i = 0; i<s.size(); i++){
            smp[s[i]].push_back(i);
        }

        for(int i = 0; i < t.size(); i++){
            tmp[t[i]].push_back(i);
        }

        long long ans = 0;

        for(auto it : smp){
            char ch = it.first;
            

            long long sum = 0;
            int j = 0;
            for(int i = 0; i < it.second.size(); i++){
                sum += abs(it.second[i] - tmp[ch][i]);
                j++;
            }
            ans += sum;
        }
          return ans;
    }
};