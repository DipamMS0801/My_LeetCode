class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string match = "";
        for(int i = 0; i < words.size(); i++){
            match += words[i];

            if(match.length() > s.length()){
                return false;
            }


            int j = 0;
            while(j < match.length()){
                if(s[j] != match[j]){
                    return false;
                }
                j++;
            }
            if(match == s){
                return true;
            }
        }
        return false;
    }
};