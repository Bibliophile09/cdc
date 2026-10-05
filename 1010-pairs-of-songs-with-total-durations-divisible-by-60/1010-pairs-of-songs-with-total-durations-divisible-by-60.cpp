class Solution {
public:
    int numPairsDivisibleBy60(vector<int>& time) {
        unordered_map<int,int>mp;
        int ans=0;
        for(int t:time){
        int val=(t%60);
        int rem=(val==0)?0:(60-val);
        if(mp.find(rem)!=mp.end()){
        ans+=mp[rem];
        }
        mp[val]++;
        }
        return ans;
    }
};