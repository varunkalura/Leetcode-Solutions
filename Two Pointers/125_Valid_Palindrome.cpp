class Solution {
public:
    bool isPalindrome(string s) {
        if(s.size() == 0) return true;
        transform(s.begin(), s.end(), s.begin(), ::tolower);
        string copy = "";
        for(char ch : s){
            if(isalnum(static_cast<unsigned char>(ch))) copy+=ch;
        }
        string copy2 = copy;
        int left=0, right=copy.size()-1;
        while(left<right){
            swap(copy[left], copy[right]);
            left++;
            right--;
        }
        if(copy == copy2) return true;
        else return false;
    }
};