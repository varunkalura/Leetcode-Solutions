class Solution {
public:
    bool check(vector<int> &have, vector<int> &needed){
        for(int i=0; i<256; i++){
            if(have[i] < needed[i])
            return false;
        }
        return true;
    }
    string minWindow(string s, string t) {
        if(s.size()<t.size()) return ""; 
        int low=0, result=INT_MAX, start=0;
        vector<int> have(256,0);
        vector<int> needed(256,0);
        for(int i=0; i<t.size(); i++) needed[t[i]]++;
        for(int high=0; high<s.size(); high++){
            have[s[high]]++;
            while(check(have,needed)){
                int len=high-low+1;
                if(result>len){
                    result=len;
                    start=low;
                }
                have[s[low]]--;
                low++;
            }
        }
        if(result==INT_MAX)
        return "";
        return s.substr(start,result);   
    }
};