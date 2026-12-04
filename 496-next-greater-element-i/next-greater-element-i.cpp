class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        // int n1 = nums1.size();
        // int n2 = nums2.size();
        // vector<int>res(n2,0);
        // vector<int>ans(n1,0);
        // stack<int>st;
        // for(int i = n2-1; i >= 0; i--){
        //     while(!st.empty() && st.top() <= nums2[i]){
        //         st.pop();
        //     }
        //     res[i] = st.empty()? -1 : st.top();
        //     st.push(nums2[i]);
        // }
        // for(int i = 0; i < n1; i++){
        //     for(int j = 0; j < n2; j++){
        //         if(nums1[i] == nums2[j]){
        //             ans[i] = res[j];
        //         }
        //     }
        // }
        // return ans;

        unordered_map<int,int>mp;
        stack<int>st;
        for(int i = nums2.size()-1; i >= 0; i--){
            while(!st.empty() && st.top() <= nums2[i]){
                st.pop();
            }
            if(!st.empty()) mp[nums2[i]] = st.top();
            else mp[nums2[i]] = -1;

            st.push(nums2[i]);
         }
         vector<int>ans(nums1.size(),0);
         for(int i = 0; i < nums1.size(); i++){
            ans[i] = mp[nums1[i]];
         }
         return ans;
    }
};