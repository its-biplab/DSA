class Solution {
public:
    string decodeString(string s) {
        stack<int>numStack;
        stack<string>strStack;

        int num = 0;
        string curr = "";
        for(int i = 0; i < s.length(); i++){
            if(isdigit(s[i])){
                num = num * 10 + (s[i] -'0');
            }

            else if(s[i] == '['){
                strStack.push(curr);
                numStack.push(num);
                
                curr = "";
                num = 0;
            }else if(s[i] == ']'){
                  int repeat = numStack.top();
                numStack.pop();

                string prev = strStack.top();
                strStack.pop();

                string temp = "";

                while(repeat--) {
                    temp += curr;
            }
            curr = prev + temp;
        }
            else{
                curr += s[i];
            }
        }
        return curr;
    }
};