class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<int,pair<int,int>>>pq;
        for (int i=0;i<points.size();i++){
            int x=points[i][0];
            int y=points[i][1];
            int dist=x*x+y*y;
            pq.push({dist,{x,y}});
            if (pq.size()>k){
                pq.pop();
            }
        }
        // now storing answer in ans array 
        vector<vector<int>> ans;
        while(!pq.empty()){
            int x1=pq.top().second.first;
            int x2=pq.top().second.second;
            ans.push_back({x1,x2});
            pq.pop();
        }
        return ans;
    }
};