class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        
        long long total = 0;
        long long sum = 0;
        int mini = INT_MAX;
        int n = nums.size();
        int ans;
        
        for(int i : nums) total += i;

        for(int i = 0; i < nums.size(); i++){
            sum += nums[i];
            long long a = sum / (i + 1);
            long long b = 0;
            if(i == n-1) b = 0;
            else b = (total - sum) / (n - i - 1);
            long long diff = abs(a - b);
            
            if(diff < mini){
                 mini = diff;
                ans = i;
            }
        }
        return ans;
    }
};