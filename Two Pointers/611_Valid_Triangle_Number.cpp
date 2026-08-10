class Solution {
public:
    int triangleNumber(vector<int>& nums) {
        if(nums.size() < 3) return 0;
        sort(nums.begin(), nums.end());
        int count=0;
        for(int right=nums.size()-1; right>=2; right--){
            int left=0, mid=right-1;
            while(left<mid){
                if(nums[left]+nums[mid]>nums[right]){
                    count+=mid-left;
                    mid--;
                }
                else left++;
            }
        }
        return count;   
    }
};