class Solution {
public:
    vector<int> twoSum(vector<int>& a, int target) {
        unordered_map<int,int> mpp;
        for(int i=0; i<a.size(); i++){
            int comp = target-a[i];
            if(mpp.find(comp) != mpp.end()){
                return {mpp[comp],i};
            }
            mpp[a[i]]=i;
        }
        return{-1,-1};
    }
};