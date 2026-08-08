class Solution {
public:
    int find1(vector<int> &arr){
        int maxc=-1;
        for(int i=0; i<2; i++) maxc=max(arr[1],maxc);
        return maxc;
    }

    int longestOnes(vector<int>& nums, int k) {
        int low=0, result=INT_MIN;
        vector<int> vec(2,0);
        for(int high=0; high < nums.size(); high++){
            vec[nums[high]]++;
            int len=high-low+1;
            int maxfreq=find1(vec);
            int diff=len-maxfreq;
            while(diff > k){
                vec[nums[low]]--;
                low++;
                len=high-low+1;
                maxfreq=find1(vec);
                diff=len-maxfreq;
            }
            len=high-low+1;
            result=max(len, result);
        }
        if(result == INT_MIN) return 0;
        return result;
    }
};