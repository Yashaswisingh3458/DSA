class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        if (n == 0) return 0;

        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; i++) {
            int v = lights[i];
            if (v > 0) {
                diff[max(0, i - v)] += 1;
                diff[min(n, i + v + 1)] -= 1;
            }
        }

        // Build lit array (0 = unlit, 1 = lit) in O(n)
        vector<int> lit(n, 0);
        int cur = 0;
        for (int i = 0; i < n; i++) {
            cur += diff[i];
            if (cur > 0) {
                lit[i] = 1;
            }
        }

        int ys = 0;
        for (int i = 0; i < n - 1; i++) {
            if (lit[i] == 0) {
                ys += 1;
                lit[i] = 1;
                lit[i + 1] = 1;
                if (i < n - 2) {
                    lit[i + 2] = 1;
                }
            }
        }
        if (lit[n - 1] == 0) {
            ys += 1;
        }
        return ys;
    }
};