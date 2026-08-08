class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int res_sum=0;
        sort(nums.begin(), nums.end());
        int max_diff = numeric_limits<int>::max();
        for(int i=0; i<nums.size(); i++){
            int left=i+1, right=nums.size()-1;
            while(left<right){
                int sum=nums[i]+nums[left]+nums[right];
                int diff=abs(sum-target);
                if(diff < max_diff){
                    max_diff = diff;
                    res_sum=sum;
                }
                if(sum == target){
                    left++;
                    right--;
                    return target;
                }
                else if(sum < target) left++;
                else right--;
            }
        }   
        return res_sum;
    }
};