class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        if(nums.size()==1) return nums[0];
        int low=0, high=k-1, sum=0;
        double res = numeric_limits<double>::lowest();
        for(int i=low; i<=high; i++){
            sum+=nums[i];
        }
        while(high < nums.size()){
            double avg = double(sum)/k;
            res=max(avg, res);
            low++;
            high++;
            if(high == nums.size()) break;
            sum = sum-nums[low-1];
            sum = sum+nums[high];
        }
        return res;
    }
};