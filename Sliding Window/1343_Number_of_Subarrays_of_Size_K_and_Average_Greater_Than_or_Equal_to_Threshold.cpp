class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int low=0, high=k-1, sum=0, res=0;
        for(int i=low; i<=high; i++){
            sum+=arr[i];
        }
        while(high<arr.size()){
            int avg = sum/k;
            if(avg >= threshold) res++;
            high++;
            if(high==arr.size()) break;
            sum=sum+arr[high];
            sum=sum-arr[low];
            low++;
        }
        return res;
    }
};