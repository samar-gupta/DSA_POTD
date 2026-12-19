//Leetcode Link : https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/description/

//Approach-1 (Brute Force)
//T.C : O(m+n), where n = s.length() and m = total length of all words.
//S.C : O(m+n)
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string check;
        
        for(string &word : words) {
            check += word;
            
            if(check == s) 
              return true;
        }
        
        return false;
    }
};


//Approach-2 (index by index match)
//T.C : O(m+n), where n = s.length() and m = total length of all words.
//S.C : O(m+n)
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.length();

        int i = 0;

        for (string& word : words) {
            for (char ch : word) {
                if (i < n && ch == s[i]) {
                    i++;
                } else {
                    return false;
                }
            }
            
            if (i == n) {
                return true;
            }
        }

        return false;
    }
};
