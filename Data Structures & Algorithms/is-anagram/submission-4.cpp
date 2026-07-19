class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()) return false;
        unordered_map<char,int> mpp;
        for(auto it: s){
            mpp[it]++;
        }
        unordered_map<char,int> mp;
        for(auto it:t){
            mp[it]++;
        }
        for(char ch='a';ch<='z';ch++){
            if(mpp[ch] == mp[ch]) continue;
            else return false;
        }
        return true;
    }
};
