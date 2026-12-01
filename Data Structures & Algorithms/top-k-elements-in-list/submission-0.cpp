class Solution {
public:

    struct CompareTask {
        bool operator()(const pair<int, int>& a, const pair<int, int>& b) const {
            return a.second<b.second;
        }
    };

    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        for(auto &i:nums){
            mp[i]++;
        }

        
        priority_queue<pair<int, int>, vector<pair<int, int>>, CompareTask> pq;

        for(auto &[num,frq]: mp){
            pq.push(make_pair(num,frq));
        }

        vector<int> ans;
        while(k--){
            ans.push_back(pq.top().first);
            pq.pop();
        }
        return ans;
    }
};
