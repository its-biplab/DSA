class Solution {
public:
    vector<int> parent;
    //follow parent up to the groups leader
    int find(int x){
        while(parent[x] != x){
            //points x at its grandparent
            parent[x] = parent[parent[x]];
            x = parent[x];
        }
        return x;
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);
        for(int i = 0; i < n; i++) parent[i] = i;
        //jain the group of every pair
        for(auto& p : pairs){
            parent[find(p[1])] = find(p[0]);

        }
        //collect each group letters
        vector<string>letters(n);
        for(int i = 0; i < n; i++) letters[find(i)] += s[i];
        for(int i = 0; i < n; i++){
            sort(letters[i].begin(), letters[i].end());
        }
        //each group hand out its letters in order
        vector<int>used(n,0);
        string result = s;
        for(int i = 0; i < n; i++){
            int leader = find(i);
            result[i] = letters[leader][used[leader]];
            used[leader]++;
        }
        return result;

    }
};