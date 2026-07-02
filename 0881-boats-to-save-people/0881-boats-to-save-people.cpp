class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        sort(people.begin(),people.end());
        int cnt=0;
        int l=0;
        int r=people.size()-1;
        while(l<=r){
            int k=people[l]+people[r];
            if(k<=limit) {
                cnt++;
                l++;
                r--;
            }else {
                cnt++;
                r--;
            }
        }
        return cnt;
    }
};