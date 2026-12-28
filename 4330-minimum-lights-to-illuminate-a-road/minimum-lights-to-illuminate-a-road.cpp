class Solution {
public:
    int minLights(vector<int>& lights) {
        

        int n = lights.size();

        vector<int> diff(n + 1, 0);

        // Step 1: Mark coverage of existing bulbs
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        int ans = 0;
        int coverage = 0;

        // Step 2: Greedy placement
        for (int i = 0; i < n; i++) {
            coverage += diff[i];

            // Already visible
            if (coverage > 0) {
                continue;
            }

            // Install additional bulb
            ans++;

            // Bulb at i+1 (or i at the last position)
            int pos = min(i + 1, n - 1);

            int l = max(0, pos - 1);
            int r = min(n - 1, pos + 1);

            // Update coverage for future positions
            diff[l]++;
            diff[r + 1]--;

           coverage++;
        }

        return ans;
    

    }
};