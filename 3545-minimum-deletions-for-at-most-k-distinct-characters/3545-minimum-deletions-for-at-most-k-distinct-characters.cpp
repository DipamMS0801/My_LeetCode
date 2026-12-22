class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map< char, int > freq;
        for(int i = 0; i < s.length(); i++){
            freq[s[i]]++;
        }

        if(freq.size() <= k) return 0; 
        vector<pair<char,int>> v(freq.begin(), freq.end());

        sort(v.begin(), v.end(),
            [](auto &a, auto &b) {
                return a.second < b.second;
            });

        int d = freq.size() - k;
        int deletion = 0;
        for(int i = 0; i < d; i++) {
            deletion += v[i].second;
        }

        return deletion;
    }
};