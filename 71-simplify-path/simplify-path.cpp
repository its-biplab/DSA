class Solution {
public:
    string simplifyPath(string path) {
        string token = "";
        stringstream ss(path);

        // stack<string>st;
        vector<string>st;

        while(getline(ss,token,'/')){
            if(token == "" || token == ".") continue;
            else if(token != ".."){
                // st.push(token);
                 st.push_back(token);

            }else if(!st.empty()){
                // st.pop();
                st.pop_back();
            }
        }
        if(st.empty()) return "/";
        // else{
        //     string result = "";
        //     while(!st.empty()){
        //         result = '/' + st.top() + result;
        //         st.pop();
        //     }
        //}
        string result = "";
        for(auto &it : st){
            result = result + "/" + it;
        }

            return result;
        
    }
};