class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxending=nums[0];
        int minending=nums[0];
        int result=nums[0];
        for(int i=1; i<nums.size(); i++){
            int c1= nums[i];
            int c2= maxending*nums[i];
            int c3= minending*nums[i];
            maxending=max(c1, max(c2,c3));
            minending=min(c1, min(c2,c3));
            result=max(result, max(maxending,minending));
        }
        return result;
    }
};
