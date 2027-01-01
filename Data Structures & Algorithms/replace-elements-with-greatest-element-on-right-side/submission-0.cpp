class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        
        vector<int> temp;
        int max, n = arr.size();

        for(int i = 0; i < n - 1; i++){
            max = 0;
            for(int j = i+1; j < n; j++){
                if (arr[j] > max)
                    max = arr[j];
            }
            temp.push_back(max);
        }

        temp.push_back(-1);

        return temp;

    }
};