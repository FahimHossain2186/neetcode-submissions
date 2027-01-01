class Solution {
public:
    int majorityElement(vector<int>& nums) {

        int size = nums.size();
        unordered_map<int, int> n;

        for(int i = 0; i < size; i++){
            n[nums[i]]++;
            if (n[nums[i]] > size / 2) {
                return nums[i];
            }
        }
        return -1;
    }
};