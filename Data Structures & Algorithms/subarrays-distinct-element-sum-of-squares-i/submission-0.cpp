class Solution {
public:
    int sumCounts(vector<int>& nums) {
        
        int sum = 0;
        int x, n = nums.size();

        for(int i = 0; i < n; i++){
            
            // i * (n - i + 1)
            x = nums[i];

            sum += x * (n - x + 1) * x * x;
        
        }

        return sum;
    }
};
