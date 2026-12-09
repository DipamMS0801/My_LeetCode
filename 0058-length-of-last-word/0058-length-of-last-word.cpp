class Solution {
public:
    int lengthOfLastWord(string s) {
        int n = s.length();
        int i = n-1;
        while(char(s[i])==' '){
            i--;
        }
        int words=0;
        while(i>=0 && s[i] != ' '){
            words++;
            i--;
        }
        return words;
    }
};