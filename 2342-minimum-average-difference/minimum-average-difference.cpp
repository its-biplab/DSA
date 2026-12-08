class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long ans = LLONG_MAX;
            long long d1 = 0, d2 = n;
            long long left = 0;
            long long right = 0;
            long long total = accumulate(nums.begin(), nums.end(), 0LL);
            int res;
            for(int i = 0; i < n; i++){
                left += nums[i];
                d1 += 1;
                right = total - left;
                d2 -= 1;
                long long leftAvg = left/d1;
                long long rightAvg = (d2 == 0)? 0 : right/d2;
                long long diff = abs(leftAvg - rightAvg);

                if(diff < ans){
                     res = i;
                     ans = diff;
                     }
            }
            return res;
    }
};