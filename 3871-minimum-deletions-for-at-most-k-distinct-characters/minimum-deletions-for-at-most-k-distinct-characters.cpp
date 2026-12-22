class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.length();
        unordered_map<char, int>mp;

        for(int i = 0; i < n; i++){
            mp[s[i]]++;

        }

        if(mp.size() <= k) return 0;

        
        int del = 0;
        while(mp.size() > k){
             int mini = INT_MAX; 
             char toDel;
            for (auto it : mp) {
                if(it.second < mini){
                    mini = it.second;
                    toDel = it.first;
                }
            
            }
            del += mini;
            mp.erase(toDel);
        }
        return del;
    }
};