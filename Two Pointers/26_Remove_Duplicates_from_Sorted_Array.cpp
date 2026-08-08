class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int cm=1;
        int off=0;
        int uni=1;
        while(cm < nums.size()){
            if(nums[cm] == nums[cm-1]) cm++;
            else if(nums[cm] != nums[cm-1]){
                nums[off+1] = nums[cm];
                off++;
                uni++;
                cm++;
            }
        }
        return uni;
        
    }
};