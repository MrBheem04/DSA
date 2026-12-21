class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int n = nums.size();
        
        long long ans = 0;
        unordered_map<int,int>mp;

        for(int i=0;i<n;i++){
            if(mp.find(nums[i]) != mp.end()){
                ans++;
            }
            mp[nums[i]] = i;
        }
        return ans;
    }
};