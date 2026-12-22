class Solution {
public:
    vector<int> leaders(vector<int>& arr) {
        int n = static_cast<int>(arr.size());
        vector<int> ans;
        if (n == 0) return ans;

        int maxRight = arr[n - 1];
        ans.push_back(maxRight);

        for (int i = n - 2; i >= 0; i--) {
            if (arr[i] >= maxRight) {
                ans.push_back(arr[i]);
                maxRight = arr[i];
            }
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};