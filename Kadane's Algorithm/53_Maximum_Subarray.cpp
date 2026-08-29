class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int best_ending=nums[0];
        int ans=nums[0];
        for(int i=1; i<nums.size(); i++){
            int c1 = best_ending+nums[i];
            int c2 = nums[i];
            best_ending=max(c1,c2);
            ans=max(best_ending,ans);
        }
        return ans;
    }
};
