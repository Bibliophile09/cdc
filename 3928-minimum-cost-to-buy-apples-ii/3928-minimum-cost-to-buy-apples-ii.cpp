class Solution {
public:
    vector<int> minCost(int n, vector<int>& prices, vector<vector<int>>& roads) {
        auto k=roads;
        vector<vector<pair<int,long long>>>adj1(n),adj2(n);
        
        vector<int>final_ans(n);
        for(auto& r: k){
            int u=r[0],v=r[1];
            long long c=r[2],t=r[3];
            adj1[u].push_back({v,c});
            adj1[v].push_back({u,c});
            adj2[u].push_back({v,c*t});
            adj2[v].push_back({u,c*t});
        }
        
        for(int i=0;i<n;i++){
            vector<long long>dist1(n,1e18),dist2(n,1e18);
            vector<long long>res(n);
        priority_queue<pair<long long, int>,vector<pair<long long , int>>,greater<pair<long long , int>>>pq;
            dist1[i]=0;
            pq.push({0,i});
            while(!pq.empty()){
            auto[d,u]=pq.top();
            pq.pop();
            if(d>dist1[u]) continue;
            for(auto& [v,weight]: adj1[u]){
                if(dist1[v]>dist1[u]+weight){
                    dist1[v]=dist1[u]+weight;
                    pq.push({dist1[v],v});
                }
            }
        }
                dist2[i]=0;
            pq.push({0,i});
            while(!pq.empty()){
            auto[d,u]=pq.top();
            pq.pop();
            if(d>dist2[u]) continue;
            for(auto& [v,weight]: adj2[u]){
                if(dist2[v]>dist2[u]+weight){
                    dist2[v]=dist2[u]+weight;
                    pq.push({dist2[v],v});
                }
            }
        }
        long long ans=prices[i];
         for(int j=0;j<n;j++){
             ans=min(ans,(long long)prices[j]+dist1[j]+dist2[j]);
         }   
            final_ans[i]=(int)ans;
        }
        return final_ans;
    }
};