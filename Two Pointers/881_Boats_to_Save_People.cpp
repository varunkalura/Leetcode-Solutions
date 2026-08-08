class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        sort(people.begin(), people.end());
        int count=0, i=0, j=people.size()-1;
        while(i<j){
            if(people[i]+people[j] <= limit){
                count++;
                i++;
                j--;
            }
            else if (people[i]+people[j] > limit){
                if(people[j]<=limit){
                    count++;
                    j--;
                }
            }
        }
        if(i==j && people[j] <= limit) count++;
        return count;
    }
};