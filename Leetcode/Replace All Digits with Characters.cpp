//Leetcode Link : https://leetcode.com/problems/replace-all-digits-with-characters/description/

class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();      
        for (int i = 1; i < n; i += 2) {
            char shiftedCh = s[i - 1] + (s[i] - '0');
            s[i] = shiftedCh; 
        }     
        return s;
    }
};
