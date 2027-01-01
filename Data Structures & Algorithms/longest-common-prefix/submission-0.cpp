class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        
        if (strs.empty()) return "";

        string str = "";
        int len = strs.size();
        int j = 0;

        while (j < strs[0].size()) {
            char x = strs[0][j];

            for (int i = 1; i < len; i++) {
                if (j >= strs[i].size() || x != strs[i][j]) {
                    return str; 
                }
            }

            str.push_back(x);
            j++;
        }

        return str;
    }
};