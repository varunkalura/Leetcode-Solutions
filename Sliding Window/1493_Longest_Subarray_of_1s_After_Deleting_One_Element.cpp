class Solution {
public:
    int freqzero(vector<int>& nums){
        int count=0;
        for(int i=0; i<nums.size(); i++){
            if(nums[i]==0) count++;
        }
        return count;
    }
    int longestSubarray(vector<int>& nums) {
        if(freqzero(nums)==0){
            return nums.size()-1;
        }
        int low=0, result=INT_MIN, len=0;
        vector<int> f(2,0);
        for(int high=0; high<nums.size(); high++){
            f[nums[high]]++;
            int freq=f[0];
            while(freq > 1){
                f[nums[low]]--;
                low++;
                freq=f[0];
                len=high-low;
            }
            len=high-low;
            result=max(result, len);
        }
        return result;
    }
};
