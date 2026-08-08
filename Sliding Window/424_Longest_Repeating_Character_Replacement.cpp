class Solution {
public:
    int find(vector<int> &arr){
        int maxc=-1;
        for(int i=0; i<256; i++) maxc=max(arr[i],maxc);
        return maxc;
    }
    int characterReplacement(string s, int k) {
        int low=0, result=INT_MIN;
        vector<int> vec(256,0);
        for(int high=0; high < s.size(); high++){
            vec[s[high]]++;
            int len=high-low+1;
            int maxfreq=find(vec);
            int diff=len-maxfreq;
            while(diff > k){
                vec[s[low]]--;
                low++;
                len=high-low+1;
                maxfreq=find(vec);
                diff=len-maxfreq;
            }
            len=high-low+1;
            result=max(len, result);
        }
        return result;
    }
};