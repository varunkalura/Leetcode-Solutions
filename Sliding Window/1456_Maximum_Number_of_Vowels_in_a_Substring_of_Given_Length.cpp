class Solution {
public:
    bool isvowel(char ch){
        return ch=='a' || ch=='o' || ch=='e' || ch=='i' || ch=='u';
    }
    int maxVowels(string s, int k) {
        int low=0, high=k-1, count=0, res=0;
        for(int i=low; i<=high; i++){
            if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u')
            count++;
        }
        while(high<s.size()){
            res=max(count, res);
            high++;
            if(high == s.size()) break;
            if(isvowel(s[high]))
            count++;
            if(isvowel(s[low]))
            count--;
            low++;
        }
        return res;        
    }
};