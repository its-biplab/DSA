class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string tryToMake = "";

        for(int i = 0; i < words.size(); i++){
            tryToMake += words[i];
            if(s == tryToMake) return true;
        }
        return false;
    }
};