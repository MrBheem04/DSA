class Solution {
public:
    int findLHS(vector<int>& nums) {
        unordered_map<int, int> mp;

        for (int i = 0; i < nums.size(); i++) {
            mp[nums[i]]++;
        }

        int ans = 0;

        for (auto it : mp) {
            int x = it.first;

            if (mp.find(x + 1) !
            = mp.end()) {
                int len = it.second + mp[x + 1];
                ans = max(ans, len);
            }
        }
        return ans;
    }
};