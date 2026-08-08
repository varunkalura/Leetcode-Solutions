class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int count=0, left=0, right=nums.size()-1;
        while(left <= right){
            if(nums[left] == val){
                if(left == right){
                    count++;
                    break;
                }
                count++;
                swap(nums[left], nums[right]);
                right--;
            }
            else left++;
        }
        return nums.size()-count;
    }
};