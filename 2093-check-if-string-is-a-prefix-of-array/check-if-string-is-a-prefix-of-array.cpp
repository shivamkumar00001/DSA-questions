class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ans = "";
        for(int i=0;i<words.size();i++){
            if(ans == s) return true;
            ans+= words[i];

        }
        if(ans == s) return true;
        return false;
    }
};