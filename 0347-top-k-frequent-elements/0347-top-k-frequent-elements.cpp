class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mpp;
        // store the count of every number in unordered_map 
        for (int i=0;i<nums.size();i++){
            mpp[nums[i]]++;
        }
        // now traversing in mpp using priority queue 
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        for (auto it: mpp){
            //{frequenecy,element}
            pq.push({it.second,it.first});

            if(pq.size()>k){
                pq.pop();
            }
        }
        // stroing final answer in ans
        vector<int> ans;
        while(!pq.empty()){
            ans.push_back(pq.top().second);
            pq.pop();
        }

        return ans;

    }
};