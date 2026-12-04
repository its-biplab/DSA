class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();
        if(n == 1) return 0;

        // for(int i = 0; i < n/2 + 1; i++){
        //     if(s[i] == s[n-i-1]) return i;
        // }
        // return -1;

        int st = 0;
        int end = n-1;
        while(st <= end){
            if(s[st] == s[end]) return st;
            else{
                st++;
                end--;
            }
        }
        return -1;
    }
};