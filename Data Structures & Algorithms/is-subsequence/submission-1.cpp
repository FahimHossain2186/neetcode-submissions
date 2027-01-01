class Solution {
public:
    bool isSubsequence(string s, string t) {
        
        //bool b = false;
        int n = t.size();
        char y, x;

        if(s == "") return true;
        x = s.back();
        s.pop_back();

        for (int i = n; i > 0; i--) {

        y = t.back();
        t.pop_back();

        if (x == y) {
            if (s == "")
            return true;
            else {
            x = s.back();
            s.pop_back();
            }
        }
        }

        return false;

    }
};