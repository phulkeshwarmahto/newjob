class Solution {
public:
    int minJumps(vector<int>& arr) {
        int n = static_cast<int>(arr.size());
        if (n <= 1) return 0;
        if (arr[0] == 0) return -1;

        int maxReach = 0;
        int currEnd = 0;
        int jumps = 0;

        for (int i = 0; i < n - 1; i++) {
            maxReach = max(maxReach, i + arr[i]);

            if (i == currEnd) {
                jumps++;
                currEnd = maxReach;

                if (currEnd <= i) return -1;
                if (currEnd >= n - 1) return jumps;
            }
        }

        return t;
    }
};