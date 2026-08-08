class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int low=0, result=INT_MIN;
        unordered_map<char,int> mp;
        for(int high = 0; high < s.size(); high++){
            mp[s[high]]++;
            int k=high-low+1;
            while(mp.size() < k){
                mp[s[low]]--;
                if(mp[s[low]] == 0) mp.erase(s[low]);
                low++;
                k--;
            }
            int len=high-low+1;
            result=max(len,result);
        }
        if(result == INT_MIN) return 0;
        return result;
    }
};